/*
 * XREFs of ?IncrementJsonParseFailureCount@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F587C
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::IncrementJsonParseFailureCount(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  unsigned int v1; // edx
  int v2; // eax

  v1 = *((_DWORD *)this + 208);
  if ( v1 + 1 >= v1 )
    v2 = v1 + 1;
  else
    v2 = -1;
  *((_DWORD *)this + 208) = v2;
}
