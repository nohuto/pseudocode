/*
 * XREFs of Controller_ForwardProgressWorkItemCallback @ 0x14000A9D0
 * Callers:
 *     Controller_SystemThread @ 0x14001D0C0 (Controller_SystemThread.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

void __fastcall Controller_ForwardProgressWorkItemCallback(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  void *v4; // rsi
  unsigned int v5; // ebp
  void (__fastcall *v6)(void *, __int64, char *); // rdi
  __int64 v7; // rbx
  KIRQL v8; // al
  bool v9; // zf
  KIRQL v10; // di

  v4 = (void *)*((_QWORD *)Context + 4);
  v5 = *((_DWORD *)Context + 26) & 0xFFFFFFFD;
  v6 = (void (__fastcall *)(void *, __int64, char *))*((_QWORD *)Context + 6);
  v7 = *((_QWORD *)Context + 7);
  *((_QWORD *)Context + 6) = 0LL;
  *((_QWORD *)Context + 7) = 0LL;
  *((_DWORD *)Context + 26) = v5;
  ObfReferenceObject(v4);
  v6(v4, v7, Context);
  ObfDereferenceObject(v4);
  if ( (v5 & 1) != 0 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 8);
    v9 = (*((_DWORD *)Context + 18))-- == 1;
    v10 = v8;
    if ( v9 )
      KeSetEvent((PRKEVENT)(Context + 80), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 8, v10);
  }
}
