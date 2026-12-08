/*
 * XREFs of ndisReceiveQueueingOn
 * Callers:
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     ndisTracePeriodicRcvOnOff
 */

NTSTATUS __fastcall ndisReceiveQueueingOn(struct _NDIS_MINIPORT_BLOCK *a1)
{
  NTSTATUS result; // eax

  a1->NormalTopReceive = 0;
  a1->TopIndicateNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMIndicateReceiveNblsWithThrottling;
  a1->PeriodicReceiveQueue.NextMiniportBlock = (_NDIS_MINIPORT_BLOCK *)qword_1401204D8;
  ++dword_1401204E0;
  qword_1401204D8 = a1;
  result = (a1->PeriodicReceiveQueue.Paused == 1) + 1;
  a1->PeriodicReceiveQueue.State = result;
  if ( BYTE2(dword_1401220D8) )
  {
    return ndisTracePeriodicRcvOnOff((__int64)a1, 1, dword_1401204C4, DueTime.QuadPart);
  }
  return result;
}
