/*
 * XREFs of TcpMppIsCandidate @ 0x140064510
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1400641E0 (TcpCreateListenerInspectComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAF04 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpMppIsCandidate(__int64 a1, __int16 a2, char a3)
{
  KIRQL v4; // di
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int16 v9; // bx
  int v10; // ebx
  unsigned __int16 v11; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 || a1 && dword_140232A14 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 56LL) != 1 )
    return 0;
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_14022D528);
  if ( !KeTestSpinLock(&qword_14022D520) )
  {
    _InterlockedDecrement(&dword_14022D528);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_14022D520, &LockHandle);
    _InterlockedIncrement(&dword_14022D528);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = qword_14022D530;
  v6 = 0LL;
  if ( (__int64 *)qword_14022D530 != &qword_14022D530 )
  {
    v9 = __ROR2__(a2, 8);
    do
    {
      v6 = v5;
      v11 = __ROR2__(*(_WORD *)(v5 + 16), 8);
      if ( v11 <= v9 && v9 < (unsigned __int16)(*(_WORD *)(v5 + 18) + v11) )
        break;
      v5 = *(_QWORD *)v5;
    }
    while ( (__int64 *)v5 != &qword_14022D530 );
  }
  v7 = 0LL;
  if ( (__int64 *)v5 != &qword_14022D530 )
    v7 = v6;
  if ( v7 )
  {
    v10 = *(_DWORD *)(v7 + 20);
    _InterlockedDecrement(&dword_14022D528);
    KeLowerIrql(v4);
    return v10 != 0;
  }
  else
  {
    _InterlockedDecrement(&dword_14022D528);
    KeLowerIrql(v4);
    return 1;
  }
}
