/*
 * XREFs of ?none@?$bitset@$0L@@std@@QEBA_NXZ @ 0x1802BADAC
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF590 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     <none>
 */

char __fastcall std::bitset<11>::none(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = 0LL;
  result = 1;
  while ( !*(_DWORD *)(a1 + 4 * v1) )
  {
    if ( ++v1 )
      return result;
  }
  return 0;
}
