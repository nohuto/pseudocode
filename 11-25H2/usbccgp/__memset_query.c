/*
 * XREFs of __memset_query @ 0x140015480
 * Callers:
 *     __memset_repmovs @ 0x140015400 (__memset_repmovs.c)
 * Callees:
 *     __cpu_features_init @ 0x140014DD0 (__cpu_features_init.c)
 */

void _memset_query()
{
  _cpu_features_init();
}
