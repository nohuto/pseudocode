/*
 * XREFs of __memset_query @ 0x140012D80
 * Callers:
 *     __memset_repmovs @ 0x140012D00 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x1400125E0 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
