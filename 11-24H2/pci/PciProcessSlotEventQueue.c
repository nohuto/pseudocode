/*
 * XREFs of PciProcessSlotEventQueue @ 0x140011F84
 * Callers:
 *     PciProcessHotPlugQueues @ 0x140011ED0 (PciProcessHotPlugQueues.c)
 * Callees:
 *     PciProcessHotPlugEvent @ 0x140012098 (PciProcessHotPlugEvent.c)
 *     PciDebugDumpHotPlugEvent @ 0x140012404 (PciDebugDumpHotPlugEvent.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

char __fastcall PciProcessSlotEventQueue(__int64 a1)
{
  char v2; // bp
  _QWORD **v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  void (__fastcall *v7)(__int64, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 56), &LockHandle);
  v3 = (_QWORD **)(a1 + 40);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 || *(_BYTE *)(a1 + 64) )
      break;
    v2 = 1;
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v3 = v5;
    v5[1] = v3;
    PciDebugDumpHotPlugEvent(
      a1,
      v4,
      "PciProcessSlotEventQueue - current slot %x, state: %s",
      *(_DWORD *)a1,
      off_140037C20[*(int *)(a1 + 8)]);
    if ( (unsigned __int8)PciProcessHotPlugEvent(a1, v4) )
    {
      *(_BYTE *)(a1 + 64) = 1;
    }
    else
    {
      v7 = (void (__fastcall *)(__int64, _QWORD))v4[3];
      if ( v7 )
        v7(a1, v4[4]);
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}
