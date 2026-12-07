/*
 * XREFs of EtwpDeleteSessionDemuxObject
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentServerSiloGlobals
 *     RtlRbRemoveNode
 */

void __fastcall EtwpDeleteSessionDemuxObject(_QWORD *a1)
{
  _RTL_BALANCED_NODE *v1; // rsi
  __int64 v3; // r14
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rbp
  __int64 v8; // rcx
  _QWORD *v9; // rax
  signed __int64 v10; // rax
  signed __int64 v11; // rdx
  signed __int64 v12; // rtt

  v1 = (_RTL_BALANCED_NODE *)a1[3];
  if ( v1 )
  {
    v3 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
    CurrentThread = KeGetCurrentThread();
    v5 = (signed __int64 *)(v3 + 4368);
    --CurrentThread->KernelApcDisable;
    v6 = KeAbPreAcquire(v3 + 4368, 0LL, 0LL);
    v7 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 4368), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v3 + 4368), (char *)v6, v3 + 4368);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    v8 = *a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v9 = (_QWORD *)a1[1], (_QWORD *)*v9 != a1) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    a1[3] = 0LL;
    if ( v1[1].Children[1] == (_RTL_BALANCED_NODE *)&v1[1].Right )
    {
      RtlRbRemoveNode((PRTL_RB_TREE)(v3 + 4352), v1);
      ExFreePoolWithTag(v1, 0);
    }
    _m_prefetchw(v5);
    v10 = *v5;
    v11 = *v5 - 16;
    if ( (*v5 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v11 = 0LL;
    }
    if ( (v10 & 2) != 0 || (v12 = *v5, v12 != _InterlockedCompareExchange64(v5, v11, v10)) )
    {
      ExfReleasePushLock((_QWORD *)(v3 + 4368));
    }
    KeAbPostRelease(v3 + 4368);
    KeLeaveCriticalRegion();
  }
}
