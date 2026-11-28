/*
 * XREFs of __memset_query @ 0x1401B77C0
 * Callers:
 *     __memset_repmovs @ 0x1401B7740 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x1401B6EC0 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
