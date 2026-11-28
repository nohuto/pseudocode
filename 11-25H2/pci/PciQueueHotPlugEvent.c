/*
 * XREFs of PciQueueHotPlugEvent @ 0x1400122F8
 * Callers:
 *     PciProcessHotPlugCommand @ 0x140011B88 (PciProcessHotPlugCommand.c)
 *     PciProcessSlotInterrupts @ 0x14001220C (PciProcessSlotInterrupts.c)
 *     PciHotPlugSlotTimer @ 0x14001ADC0 (PciHotPlugSlotTimer.c)
 *     PciHandleHotPlugDriverRemoval @ 0x14008359C (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciDebugDumpHotPlugEvent @ 0x140012404 (PciDebugDumpHotPlugEvent.c)
 */

__int64 __fastcall PciQueueHotPlugEvent(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 Pool2; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  const void *retaddr; // [rsp+58h] [rbp+0h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(64LL, 40LL, 1114202960LL);
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_DWORD *)(Pool2 + 16) = a2;
  *(_QWORD *)(Pool2 + 24) = a3;
  *(_QWORD *)(Pool2 + 32) = a4;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 56), &LockHandle);
  v10 = *(_QWORD **)(a1 + 48);
  if ( *v10 != a1 + 40 )
    __fastfail(3u);
  v9[1] = v10;
  *v9 = a1 + 40;
  *v10 = v9;
  *(_QWORD *)(a1 + 48) = v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciDebugDumpHotPlugEvent(
    a1,
    v9,
    "PciQueueHotPlugEvent - slot: %x, state: %s, source: %p",
    *(_DWORD *)a1,
    off_140037C80[*(int *)(a1 + 8)],
    retaddr);
  return 0LL;
}
