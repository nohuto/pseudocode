/*
 * XREFs of PfSnGetFileInformation
 * Callers:
 *     PfSnLogPageFaultCommon
 * Callees:
 *     ExAcquireRundownProtection
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExQueueWorkItem
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall PfSnGetFileInformation(__int64 a1, _QWORD *a2)
{
  BOOLEAN v2; // r12
  _RTL_BALANCED_NODE *v3; // rdi
  int v4; // r13d
  _RTL_BALANCED_NODE **i; // rax
  unsigned int v8; // edi
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  int v13; // ecx
  unsigned __int64 v14; // rax
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v16; // rbp
  _RTL_BALANCED_NODE **v17; // rsi
  unsigned __int64 v18; // rbx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  int v21; // edx
  _DWORD *v22; // rcx
  ULONG_PTR ParentValue; // rsi
  signed __int64 v24; // rax
  bool v25; // cc
  signed __int64 BugCheckParameter4; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  BOOLEAN v30; // r8
  int v31; // ecx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  v3 = (_RTL_BALANCED_NODE *)a2[3];
  v4 = 0;
  if ( (*(_DWORD *)(a2[1] + 52LL) & 0x10) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  for ( i = (_RTL_BALANCED_NODE **)(a1 + 488); (unsigned __int64)i < a1 + 520; ++i )
  {
    if ( *i == v3 )
    {
      return 0;
    }
  }
  v10 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 576));
  v11 = *(_QWORD *)(a1 + 528);
  v12 = *(_QWORD *)(a1 + 520);
  if ( (v11 & 1) != 0 )
  {
    if ( !v12 )
    {
      goto LABEL_19;
    }
    v12 ^= a1 + 520;
  }
  v13 = v11 & 1;
  while ( v12 )
  {
    if ( *(_QWORD *)(v12 + 24) > (unsigned __int64)v3 )
    {
      v14 = *(_QWORD *)v12;
      if ( !v13 || !v14 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      if ( *(_QWORD *)(v12 + 24) >= (unsigned __int64)v3 )
      {
        break;
      }
      v14 = *(_QWORD *)(v12 + 8);
      if ( !v13 || !v14 )
      {
LABEL_17:
        v12 = v14;
        continue;
      }
    }
    v12 ^= v14;
  }
LABEL_19:
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 576));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  __writecr8(v10);
  if ( v12 )
  {
    *(_QWORD *)(a1 + 8LL * (++*(_BYTE *)(a1 + 580) & 3) + 488) = v3;
    return 0;
  }
  Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'nPcC');
  v16 = Pool2;
  if ( !Pool2 )
  {
    if ( (*(_BYTE *)(a1 + 484) & 2) == 0 )
    {
      _InterlockedOr16((volatile signed __int16 *)(a1 + 484), 2u);
    }
    return (unsigned int)-1073741670;
  }
  Pool2->0 = 0LL;
  *(_OWORD *)&Pool2->0 = 0LL;
  *(_OWORD *)&Pool2[1].Right = 0LL;
  ObfReferenceObjectWithTag(a2, 'tlfD');
  v16[1].ParentValue = (unsigned __int64)a2;
  v16[1].Children[0] = v3;
  v17 = (_RTL_BALANCED_NODE **)(a1 + 520);
  v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 576));
  v19 = *(_QWORD *)(a1 + 528);
  v20 = *(_QWORD *)(a1 + 520);
  if ( (v19 & 1) != 0 )
  {
    if ( !v20 )
    {
LABEL_46:
      if ( !*(_QWORD *)(a1 + 568) )
      {
        v2 = ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 360));
        if ( !v2 )
        {
          v8 = -1073741431;
          goto LABEL_28;
        }
        *(_QWORD *)(a1 + 568) = a1;
        *(_QWORD *)(a1 + 560) = PfSnNameQueryWorker;
        v4 = 1;
        *(_QWORD *)(a1 + 544) = 0LL;
      }
      v16[1].Children[1] = *(_RTL_BALANCED_NODE **)(a1 + 536);
      *(_QWORD *)(a1 + 536) = (char *)v16 + 32;
      v28 = *(_QWORD *)(a1 + 528);
      v29 = (unsigned __int64)*v17;
      if ( (v28 & 1) != 0 )
      {
        if ( !v29 )
        {
          v30 = 0;
LABEL_55:
          RtlRbInsertNodeEx((PRTL_RB_TREE)(a1 + 520), (PRTL_BALANCED_NODE)v29, v30, v16);
          ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 576), v18);
          if ( v4 )
          {
            v2 = 0;
            ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 544), DelayedWorkQueue);
          }
          *(_QWORD *)(a1 + 8LL * (++*(_BYTE *)(a1 + 580) & 3) + 488) = v3;
          v8 = 0;
          if ( v2 )
          {
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 360));
          }
          return v8;
        }
        v29 ^= (unsigned __int64)v17;
      }
      v30 = 0;
      v31 = v28 & 1;
      if ( !v29 )
      {
        goto LABEL_55;
      }
      while ( 1 )
      {
        if ( *(_QWORD *)(v29 + 24) > (unsigned __int64)v3 )
        {
          v32 = *(_QWORD *)v29;
          if ( v31 )
          {
            if ( !v32 )
            {
              goto LABEL_55;
            }
            v32 ^= v29;
          }
          if ( !v32 )
          {
            goto LABEL_55;
          }
        }
        else
        {
          v32 = *(_QWORD *)(v29 + 8);
          if ( v31 )
          {
            if ( !v32 )
            {
              goto LABEL_54;
            }
            v32 ^= v29;
          }
          if ( !v32 )
          {
LABEL_54:
            v30 = 1;
            goto LABEL_55;
          }
        }
        v29 = v32;
      }
    }
    v20 ^= (unsigned __int64)v17;
  }
  v21 = v19 & 1;
  if ( !v20 )
  {
    goto LABEL_46;
  }
  while ( *(_QWORD *)(v20 + 24) < (unsigned __int64)v3 )
  {
    v27 = *(_QWORD *)(v20 + 8);
    if ( !v21 || !v27 )
    {
LABEL_44:
      v20 = v27;
      goto LABEL_45;
    }
LABEL_41:
    v20 ^= v27;
LABEL_45:
    if ( !v20 )
    {
      goto LABEL_46;
    }
  }
  if ( *(_QWORD *)(v20 + 24) > (unsigned __int64)v3 )
  {
    v27 = *(_QWORD *)v20;
    if ( !v21 || !v27 )
    {
      goto LABEL_44;
    }
    goto LABEL_41;
  }
  v8 = 0;
LABEL_28:
  v22 = (_DWORD *)(a1 + 576);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    *v22 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v22, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
  }
  __writecr8(v18);
  ParentValue = v16[1].ParentValue;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)(ParentValue - 48), 0, 1u, 0x746C6644u);
  }
  v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)(ParentValue - 48), 0xFFFFFFFFFFFFFFFFuLL);
  v25 = v24 <= 1;
  BugCheckParameter4 = v24 - 1;
  if ( v25 )
  {
    if ( *(_QWORD *)(ParentValue - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(ParentValue - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(ParentValue - 48) >> 8)],
        ParentValue,
        1uLL,
        *(_QWORD *)(ParentValue - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, ParentValue, 2uLL, BugCheckParameter4);
    }
    if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
    {
      ObpDeferObjectDeletion((LIST_ENTRY *)(ParentValue - 48));
      goto LABEL_35;
    }
    if ( (*(_BYTE *)(ParentValue - 22) & 0x40) != 0 )
    {
      v33 = *(_QWORD *)(ParentValue - 48 - ObpInfoMaskToOffset[*(_BYTE *)(ParentValue - 22) & 0x7F]);
      if ( *(_BYTE *)(v33 + 24) )
      {
        ObpHandleRevocationBlockRemoveObject(v33);
      }
    }
    if ( ObpTraceFlags )
    {
      ObpDeregisterObject(ParentValue - 48);
    }
    ObpRemoveObjectRoutine(ParentValue - 48, 0);
    ExFreePoolWithTag(v16, 0);
  }
  else
  {
LABEL_35:
    ExFreePoolWithTag(v16, 0);
  }
  return v8;
}
