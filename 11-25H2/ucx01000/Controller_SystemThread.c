/*
 * XREFs of Controller_SystemThread @ 0x14001D0C0
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemCallback @ 0x14000A9D0 (Controller_ForwardProgressWorkItemCallback.c)
 */

void __fastcall Controller_SystemThread(_BYTE *StartContext)
{
  struct _KEVENT *v2; // rbp
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  PVOID *v7; // rsi
  _QWORD *v8; // rax
  PVOID v9; // rcx
  PIO_WORKITEM v10; // r8

  v2 = (struct _KEVENT *)(StartContext + 1056);
  v3 = (KSPIN_LOCK *)(StartContext + 1024);
  while ( 1 )
  {
    if ( !KeReadStateEvent(v2) )
      StartContext[1138] = 1;
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    StartContext[1138] = 0;
    v4 = KeAcquireSpinLockRaiseToDpc(v3);
    v5 = v4;
    if ( StartContext[1139] )
      break;
    v6 = StartContext + 1032;
    v7 = (PVOID *)*((_QWORD *)StartContext + 129);
    if ( v7[1] != StartContext + 1032 || (v8 = *v7, *((PVOID **)*v7 + 1) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = v6;
    if ( (_QWORD *)*v6 == v6 )
      KeClearEvent(v2);
    KeReleaseSpinLock(v3, v5);
    Controller_ForwardProgressWorkItemCallback(v9, (char *)v7 - 8, v10);
  }
  KeReleaseSpinLock(v3, v4);
  PsTerminateSystemThread(0);
}
