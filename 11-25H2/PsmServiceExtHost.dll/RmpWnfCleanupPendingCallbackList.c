/*
 * XREFs of RmpWnfCleanupPendingCallbackList
 * Callers:
 *     ?HampClientDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     CempListRemoveHeadAndClear
 */

void __fastcall RmpWnfCleanupPendingCallbackList(_RTL_SRWLOCK *P)
{
  _RTL_SRWLOCK v2; // rcx
  _TP_WORK *Ptr; // rcx
  char v4; // bl
  _QWORD *v5; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  RtlAcquireSRWLockExclusive(P + 3);
  v2.Ptr = P->Ptr;
  if ( P->Ptr != P )
  {
    *((_RTL_SRWLOCK *)&v6 + 1) = P[1];
    *(_RTL_SRWLOCK *)&v6 = v2;
    *((_QWORD *)v2.Ptr + 1) = &v6;
    **((_QWORD **)&v6 + 1) = &v6;
    P[1].Ptr = P;
    P->Ptr = P;
    while ( (__int128 *)v6 != &v6 )
    {
      v5 = CempListRemoveHeadAndClear((_QWORD **)&v6);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
  }
  Ptr = (_TP_WORK *)P[2].Ptr;
  BYTE1(P[4].Ptr) = 1;
  TpReleaseWork(Ptr);
  v4 = (char)P[4].Ptr;
  RtlReleaseSRWLockExclusive(P + 3);
  if ( !v4 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
}
