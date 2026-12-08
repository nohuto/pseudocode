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
  a1->PeriodicReceiveQueue.NextMiniportBlock = (_NDIS_MINIPORT_BLOCK *)qword_1401234D8;
  ++dword_1401234E0;
  qword_1401234D8 = a1;
  result = (a1->PeriodicReceiveQueue.Paused == 1) + 1;
  a1->PeriodicReceiveQueue.State = result;
  if ( BYTE2(dword_140133278) )
  {
    return ndisTracePeriodicRcvOnOff((__int64)a1, 1, dword_1401234C4, DueTime.QuadPart);
  }
  return result;
}
