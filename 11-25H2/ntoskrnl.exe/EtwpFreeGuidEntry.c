/*
 * XREFs of EtwpFreeGuidEntry
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpUnreferenceGuidEntry
 * Callees:
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObDereferenceSecurityDescriptor
 */

void __fastcall EtwpFreeGuidEntry(_QWORD *P)
{
  void *v2; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rsi
  _QWORD **v7; // rdx
  PVOID *v8; // rcx
  signed __int64 *v9; // rdi
  signed __int64 v10; // rax
  signed __int64 v11; // rdx
  signed __int64 v12; // rtt

  if ( P[82] )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = (unsigned __int64 *)(P[82] + 664LL);
    v5 = KeAbPreAcquire((__int64)v4, 0LL, 0LL);
    v6 = v5;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4, (char *)v5, (__int64)v4);
    }
    if ( v6 )
    {
      *((_BYTE *)v6 + 10) = 1;
    }
    *(_QWORD *)(P[82] + 672LL) = KeGetCurrentThread();
    v7 = (_QWORD **)P[2];
    if ( v7[1] != P + 2 || (v8 = (PVOID *)P[3], *v8 != P + 2) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    v7[1] = v8;
    *(_QWORD *)(P[82] + 672LL) = 0LL;
    v9 = (signed __int64 *)(P[82] + 664LL);
    _m_prefetchw(v9);
    v10 = *v9;
    v11 = *v9 - 16;
    if ( (*v9 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v11 = 0LL;
    }
    if ( (v10 & 2) != 0 || (v12 = *v9, v12 != _InterlockedCompareExchange64(v9, v11, v10)) )
    {
      ExfReleasePushLock(v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    KeLeaveCriticalRegion();
    EtwpUnreferenceGuidEntry(P[82]);
  }
  ObDereferenceSecurityDescriptor(P[9], 1u);
  v2 = (void *)P[80];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  _InterlockedAdd((volatile signed __int32 *)(P[81] + 4392LL), 0xFFFFFFFF);
  ExFreePoolWithTag(P, 0);
}
