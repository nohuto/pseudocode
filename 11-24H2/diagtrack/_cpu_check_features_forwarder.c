/*
 * XREFs of _cpu_check_features_forwarder @ 0x1802EE0D0
 * Callers:
 *     <none>
 * Callees:
 *     _cpu_check_features @ 0x1802EE044 (_cpu_check_features.c)
 */

__int64 __fastcall cpu_check_features_forwarder(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  cpu_check_features();
  return 1LL;
}
