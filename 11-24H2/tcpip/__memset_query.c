/*
 * XREFs of __memset_query @ 0x1401B7A80
 * Callers:
 *     __memset_repmovs @ 0x1401B7A00 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x1401B71A0 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
