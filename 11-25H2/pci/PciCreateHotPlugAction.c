/*
 * XREFs of PciCreateHotPlugAction @ 0x140011678
 * Callers:
 *     PciEnableDisableHotPlugInterrupts @ 0x1400114B0 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessStateAgnosticEvent @ 0x14001254C (PciProcessStateAgnosticEvent.c)
 *     PciProcessEventInDisabledState @ 0x140012780 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x14001C128 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x14001C990 (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x14001CBB0 (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x140021060 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciDeviceEjectCallback @ 0x14002AEA0 (PciDeviceEjectCallback.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x14002B0CC (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x14002B1E0 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciStartHotPlugController @ 0x14002B384 (PciStartHotPlugController.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCreateHotPlugAction(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 Pool2; // rax
  __int64 v11; // r10
  __int64 v12; // rcx
  _DWORD *v13; // rax

  *a6 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 208LL, 1114202960LL);
  v11 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)(Pool2 + 16) = a1;
  v12 = 6LL;
  *(_QWORD *)(Pool2 + 24) = a2;
  *(_DWORD *)(Pool2 + 32) = a3;
  *(_QWORD *)(Pool2 + 40) = a4;
  *(_QWORD *)(Pool2 + 48) = a5;
  v13 = (_DWORD *)(Pool2 + 64);
  do
  {
    *v13 = 0;
    v13 += 6;
    --v12;
  }
  while ( v12 );
  *a6 = v11;
  return 0LL;
}
