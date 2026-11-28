/*
 * XREFs of __memset_query @ 0x14005B100
 * Callers:
 *     __memset_repmovs @ 0x14005B080 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x140043670 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
