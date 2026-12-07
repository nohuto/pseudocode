/*
 * XREFs of ndisReceiveQueueingOn
 * Callers:
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     ndisTracePeriodicRcvOnOff
 */

NTSTATUS __fastcall ndisReceiveQueueingOn(__int64 a1)
{
  NTSTATUS result; // eax

  *(_BYTE *)(a1 + 2665) = 0;
  *(_QWORD *)(a1 + 2136) = ndisMIndicateReceiveNblsWithThrottling;
  *(_QWORD *)(a1 + 3160) = qword_1401204D8;
  ++dword_1401204E0;
  qword_1401204D8 = (void *)a1;
  result = (*(_BYTE *)(a1 + 3220) == 1) + 1;
  *(_DWORD *)(a1 + 3168) = result;
  if ( BYTE2(dword_1401220D8) )
  {
    return ndisTracePeriodicRcvOnOff(a1, 1, dword_1401204C4, DueTime.QuadPart);
  }
  return result;
}
