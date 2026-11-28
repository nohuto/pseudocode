/*
 * XREFs of PciEnableDisableHotPlugInterrupts @ 0x1400114B0
 * Callers:
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1400158D4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1400166CC (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressRootPortEnableInterrupts @ 0x14001911C (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x14002DC50 (ExpressRootPortDisableInterrupts.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140053D7C (PciBusAttemptPowerResetChildDevice.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x140011678 (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x140011728 (PciAddCommandToAction.c)
 *     PciDebugDumpHotPlugAction @ 0x1400118D8 (PciDebugDumpHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x140011ED0 (PciProcessHotPlugQueues.c)
 */

__int64 __fastcall PciEnableDisableHotPlugInterrupts(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // ebp
  _QWORD *v4; // rcx
  int v5; // r8d
  _QWORD *v6; // rax
  unsigned int i; // edi
  int v8; // esi
  __int64 v9; // r10
  unsigned int j; // edx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0LL;
  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  if ( (int)PciCreateHotPlugAction(a1, 0, 2, 0, 0LL, (__int64)&v15) >= 0 )
  {
    PciAddCommandToAction(v15, 4LL, v2);
    v6 = *(_QWORD **)(a1 + 16);
    if ( *v6 != a1 + 8 )
LABEL_15:
      __fastfail(3u);
    *v4 = a1 + 8;
    v4[1] = v6;
    *v6 = v4;
    *(_QWORD *)(a1 + 16) = v4;
    PciDebugDumpHotPlugAction(v4, "PciEnableDisableHotPlugInterrupts(%d)", v5);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    LOBYTE(v8) = 0;
    v9 = a1 + 272LL * i;
    if ( (_BYTE)v2 )
    {
      for ( j = 0; j < 7; ++j )
      {
        if ( *(_DWORD *)(v9 + 8LL * j + 448) )
          v8 = (unsigned __int8)v8 | (1 << j);
      }
    }
    if ( (int)PciCreateHotPlugAction(*(_QWORD *)(v9 + 248), (int)v9 + 232, 2, 0, 0LL, (__int64)&v15) >= 0 )
    {
      PciAddCommandToAction(v15, 4LL, (unsigned __int8)v8);
      v13 = *(_QWORD **)(a1 + 16);
      if ( *v13 != a1 + 8 )
        goto LABEL_15;
      *v12 = a1 + 8;
      v12[1] = v13;
      *v13 = v12;
      *(_QWORD *)(a1 + 16) = v12;
      PciDebugDumpHotPlugAction(
        v12,
        "PciEnableDisableHotPlugInterrupts(%d) - slot: %x, state: %s",
        v2,
        *(_DWORD *)(272LL * i + a1 + 232),
        off_140037C80[*(int *)(272LL * i + a1 + 240)]);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return 0LL;
}
