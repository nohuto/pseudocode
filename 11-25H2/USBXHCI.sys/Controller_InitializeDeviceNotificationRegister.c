/*
 * XREFs of Controller_InitializeDeviceNotificationRegister
 * Callers:
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 * Callees:
 *     XilRegister_WriteUlong
 */

int __fastcall Controller_InitializeDeviceNotificationRegister(__int64 a1)
{
  return XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 20LL), 2);
}
