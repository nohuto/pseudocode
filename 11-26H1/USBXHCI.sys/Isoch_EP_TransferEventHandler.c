/*
 * XREFs of Isoch_EP_TransferEventHandler
 * Callers:
 *     <none>
 * Callees:
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 */

char __fastcall Isoch_EP_TransferEventHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    return Isoch_ProcessTransferEventWithED1((_QWORD *)a1, a2);
  }
  else
  {
    return Isoch_ProcessTransferEventWithED0(a1, a2, a3, a4);
  }
}
