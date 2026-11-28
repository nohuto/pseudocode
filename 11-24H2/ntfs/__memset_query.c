/*
 * XREFs of __memset_query @ 0x14005B180
 * Callers:
 *     __memset_repmovs @ 0x14005B100 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x1400436C0 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
