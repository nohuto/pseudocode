/*
 * XREFs of Controller_PendingPrepareForResetOperationComplete @ 0x1400141E8
 * Callers:
 *     Endpoint_OkToResetController @ 0x140011AB0 (Endpoint_OkToResetController.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x14001B2A0 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_ResetNotificationTimer @ 0x14001B7E0 (Endpoint_ResetNotificationTimer.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 */

char __fastcall Controller_PendingPrepareForResetOperationComplete(__int64 a1)
{
  signed __int32 v1; // eax

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1020), 0xFFFFFFFF);
  if ( v1 == 1 )
    LOBYTE(v1) = StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40081);
  return v1;
}
