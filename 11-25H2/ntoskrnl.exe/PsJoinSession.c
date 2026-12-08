/*
 * XREFs of PsJoinSession
 * Callers:
 *     MmCreateProcessAddressSpace
 * Callees:
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

void __fastcall PsJoinSession(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 **v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rbx

  if ( a2 )
  {
    *(_QWORD *)(a1 + 744) = a2;
    _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x10000u);
    CurrentThread = KeGetCurrentThread();
    PspLockProcessListExclusive(CurrentThread);
    v5 = *(__int64 ***)(a2 + 24);
    v6 = (__int64 *)(a1 + 560);
    v7 = a2 + 16;
    if ( *v5 != (__int64 *)v7 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 568) = v5;
    *v6 = v7;
    *v5 = v6;
    *(_QWORD *)(v7 + 8) = v6;
    PspUnlockProcessListExclusive(CurrentThread);
  }
}
