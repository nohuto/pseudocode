/*
 * XREFs of PspUpdateContainerImpersonation
 * Callers:
 *     NtSetInformationThread
 *     PsImpersonateContainerOfThread
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     EtwTraceThreadWorkOnBehalfUpdate
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeAdjustWobPriority
 *     KeApplyWobBamQos
 *     KeBugCheckEx
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall PspUpdateContainerImpersonation(ULONG_PTR BugCheckParameter1, char *Object)
{
  ULONG_PTR v2; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // rdx
  ULONG_PTR v8; // rbx
  signed __int64 v9; // rax
  bool v10; // cc
  signed __int64 BugCheckParameter4; // rax
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(BugCheckParameter1 + 1616);
  if ( v2 )
  {
    if ( !Object )
    {
LABEL_22:
      _m_prefetchw((const void *)(BugCheckParameter1 + 1440));
      v13 = *(_DWORD *)(BugCheckParameter1 + 1440);
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter1 + 1440), v13 & 0xFEFFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x1000000) != 0 )
      {
        KeSetThreadChargeOnlySchedulingGroup((struct _KTHREAD *)BugCheckParameter1, 0LL);
      }
      goto LABEL_4;
    }
  }
  else if ( !Object )
  {
    return 3221225473LL;
  }
  ObfReferenceObjectWithTag(Object, 'tnoC');
  if ( v2 )
  {
    goto LABEL_22;
  }
LABEL_4:
  v5 = ExAcquireSpinLockExclusive(&PspThreadWorkOnBehalfLock);
  *(_QWORD *)(BugCheckParameter1 + 1616) = Object;
  if ( Object )
  {
    KeAdjustWobPriority(BugCheckParameter1, Object[195]);
    KeApplyWobBamQos(KeGetCurrentPrcb(), (struct _KTHREAD *)BugCheckParameter1, (__int64)Object);
  }
  else if ( (KeGetCurrentThread()->MiscFlags & 4) != 0 )
  {
    *(_DWORD *)(BugCheckParameter1 + 116) |= 0x10000u;
  }
  else
  {
    KiClearSystemPriority(BugCheckParameter1, 0LL);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    PspThreadWorkOnBehalfLock = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v5);
  if ( Object )
  {
    v6 = *(_QWORD *)(*((_QWORD *)Object + 68) + 672LL);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 1248);
      if ( v7 )
      {
        if ( KeSetThreadChargeOnlySchedulingGroup((struct _KTHREAD *)BugCheckParameter1, v7) )
        {
          _InterlockedOr((volatile signed __int32 *)(BugCheckParameter1 + 1440), 0x1000000u);
        }
      }
    }
  }
  EtwTraceThreadWorkOnBehalfUpdate(v2, (__int64)Object);
  if ( v2 )
  {
    v8 = v2 - 48;
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v2 - 48, 0, 1u, 0x746E6F43u);
    }
    v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = v9 <= 1;
    BugCheckParameter4 = v9 - 1;
    if ( v10 )
    {
      if ( *(_QWORD *)(v8 + 8) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v8 + 24) ^ (unsigned __int64)BYTE1(v8)],
          v2,
          3uLL,
          *(_QWORD *)(v8 + 8));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v2, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(v2 - 48);
    }
  }
  return 0LL;
}
