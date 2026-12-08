/*
 * XREFs of ObDestroyHandleRevocationBlock
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall ObDestroyHandleRevocationBlock(_EX_RUNDOWN_REF *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v2; // rbx
  __int64 *v4; // rax
  __int64 *v5; // rsi
  _EX_RUNDOWN_REF *Count; // r14
  signed __int64 v7; // rax
  signed __int64 v8; // rdx
  unsigned __int64 v9; // rtt
  _EX_RUNDOWN_REF *v10; // rsi
  unsigned __int64 v11; // rcx
  _EX_RUNDOWN_REF **v12; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = a1 + 2;
  --CurrentThread->KernelApcDisable;
  v4 = KeAbPreAcquire((__int64)&a1[2], 0LL);
  v5 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&v2->Count, (char *)v4, (__int64)v2);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  Count = (_EX_RUNDOWN_REF *)a1->Count;
  while ( Count != a1 )
  {
    v10 = Count;
    Count = (_EX_RUNDOWN_REF *)Count->Count;
    if ( a1 == (_EX_RUNDOWN_REF *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)&v10[2],
                                    2LL,
                                    (signed __int64)a1) )
    {
      v11 = v10->Count;
      if ( *(_EX_RUNDOWN_REF **)(v10->Count + 8) != v10 || (v12 = (_EX_RUNDOWN_REF **)v10[1].Count, *v12 != v10) )
      {
        __fastfail(3u);
      }
      *v12 = (_EX_RUNDOWN_REF *)v11;
      *(_QWORD *)(v11 + 8) = v12;
      ExReleaseRundownProtection_0(a1 + 3);
      v10[2].Count = 0LL;
    }
  }
  _m_prefetchw(v2);
  v7 = v2->Count;
  v8 = v2->Count - 16;
  if ( (v2->Count & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v8 = 0LL;
  }
  if ( (v7 & 2) != 0 || (v9 = v2->Count, v9 != _InterlockedCompareExchange64((volatile signed __int64 *)v2, v8, v7)) )
  {
    ExfReleasePushLock(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionRelease(a1 + 3);
}
