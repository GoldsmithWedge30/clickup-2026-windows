project('clickup_2026', 'c', version : '3.5.484', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('clickup_2026', 'bin/main.c', 'src/events.c', 'src/options.c', 'src/playlist.c', dependencies : deps, install : true)
