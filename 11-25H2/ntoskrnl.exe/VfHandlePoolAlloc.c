/*
 * XREFs of VfHandlePoolAlloc
 * Callers:
 *     CcFlushCachePriv
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 *     ExAllocatePoolWithTagFromNode
 *     IovAllocateMdl
 *     IovAllocateWorkItem
 *     MiAllocatePool
 *     MiGetInPageAutoBoostLock
 *     MiStoreGetWriteSupport
 *     ViIrpAllocateLockedPacket
 *     ViSpIoSetCompletionRoutineEx_Exit
 *     ViSpRtlReplaceStringBuffer
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolSanityChecks
 *     ExAllocatePoolWithTagPriority
 *     ExIsSpecialPoolAddress
 *     ExpPoolFlagsToPoolType
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDriverIsKernelImageAddress
 *     VfFaultsIsSystemSufficientlyBooted
 *     VfFillAllocatedMemory
 *     VfTargetDriversGetVerifierData
 *     ViGrowPoolAllocation
 *     ViPostPoolAllocation
 *     ViPtLogPoolTraceWrapper
 *     ViTargetUpdateTreeAllowed
 */

PVOID __fastcall VfHandlePoolAlloc(
        POOL_TYPE PoolType,
        __int64 Flags,
        ULONG_PTR BugCheckParameter3,
        ULONG Tag,
        EX_POOL_PRIORITY Priority,
        PCPOOL_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParametersCount,
        unsigned __int64 a8)
{
  POOL_FLAGS v10; // rbx
  POOL_TYPE v11; // esi
  _SLIST_HEADER *VerifierData; // r13
  POOL_FLAGS v13; // rcx
  ULONG v14; // r8d
  SIZE_T v15; // rdx
  unsigned __int64 v17; // r12
  __int64 v18; // r15
  EX_POOL_PRIORITY v19; // r14d
  PSLIST_ENTRY v20; // rsi
  PVOID PoolWithTagPriority; // rax
  __int64 v22; // rbx
  int v23; // eax
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // r15d
  __int64 v29; // r14
  char v30; // dl
  ULONG_PTR v31; // rax
  unsigned int i; // edx
  size_t v33; // rdi
  char v34[4]; // [rsp+40h] [rbp-40h] BYREF
  int v35; // [rsp+44h] [rbp-3Ch]
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-38h]
  unsigned int v37; // [rsp+50h] [rbp-30h]
  ULONG_PTR v38; // [rsp+58h] [rbp-28h]
  ULONG_PTR v39; // [rsp+60h] [rbp-20h]
  __int128 v40; // [rsp+68h] [rbp-18h] BYREF
  __int64 v41; // [rsp+78h] [rbp-8h]
  POOL_TYPE v42; // [rsp+C0h] [rbp+40h] BYREF
  char v43; // [rsp+C8h] [rbp+48h] BYREF
  ULONG Taga; // [rsp+D8h] [rbp+58h] BYREF

  Taga = Tag;
  v42 = PoolType;
  LODWORD(NumberOfBytes) = 0;
  v37 = 0;
  v10 = Flags;
  v11 = PoolType;
  VerifierData = 0LL;
  if ( Flags )
  {
    if ( (int)ExpPoolFlagsToPoolType(Flags, 0, (int *)&v42, v34, &v43) < 0 )
    {
      v14 = Tag;
      v15 = BugCheckParameter3;
LABEL_4:
      if ( ExtendedParameters )
      {
        return ExAllocatePool3(v13, v15, v14, ExtendedParameters, ExtendedParametersCount);
      }
      else
      {
        return ExAllocatePool2(v13, v15, v14);
      }
    }
    v11 = v42;
  }
  v17 = a8;
  if ( KernelVerifier )
  {
    if ( (v11 & 0x80u) == 0 )
    {
      v11 |= 0x80u;
      v42 = v11;
      if ( v10 )
      {
        v10 |= 0x200uLL;
      }
    }
    else
    {
      LODWORD(NumberOfBytes) = 1;
      VerifierData = (_SLIST_HEADER *)VfTargetDriversGetVerifierData(a8);
      if ( !VerifierData )
      {
        v14 = Tag;
        v15 = BugCheckParameter3;
        if ( !v10 )
        {
          return ExAllocatePoolWithTagPriority(v11, BugCheckParameter3, Tag, Priority);
        }
        v13 = v10;
        goto LABEL_4;
      }
    }
  }
  if ( (MmVerifierData & 1) != 0 )
  {
    ExAllocatePoolSanityChecks(v11, BugCheckParameter3, &Taga, v17);
  }
  v35 = 0;
  if ( !BugCheckParameter3 && (unsigned int)VfVerifyMode <= 1 )
  {
    v35 = 1;
    BugCheckParameter3 = 1LL;
  }
  v39 = BugCheckParameter3;
  v38 = BugCheckParameter3;
  _InterlockedIncrement(&dword_140F045D0);
  v18 = v42;
  if ( (v42 & 2) != 0 && (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsIsSystemSufficientlyBooted() )
  {
    CarReportRuleViolationFromNt(194, 154LL, v18 & 0xFFFFFFFFFFFFFF7FuLL, BugCheckParameter3, Taga, 2u, v17);
  }
  v19 = Priority;
  if ( (VfRuleClasses & 1) != 0 || DifpSpecialPoolEnabled )
  {
    if ( (Priority & 9) == 0 )
    {
      if ( MmSpecialPoolCatchOverruns == 1 )
      {
        v19 = Priority | 8;
      }
      else
      {
        v19 = Priority | 9;
      }
    }
    if ( v10 )
    {
      v10 |= 0x100000000uLL;
    }
  }
  v20 = 0LL;
  if ( (VfRuleClasses & 8) != 0
    && !_bittest(&VfOptionFlags, 0xCu)
    && (v18 & 0x20) == 0
    && Taga != 1850304854
    && Taga != 1316118851 )
  {
    if ( !(_DWORD)NumberOfBytes )
    {
      VerifierData = (_SLIST_HEADER *)VfTargetDriversGetVerifierData(v17);
    }
    if ( VerifierData && (NumberOfBytes = BugCheckParameter3 + 8, BugCheckParameter3 + 8 >= BugCheckParameter3) )
    {
      v20 = RtlpInterlockedPopEntrySList(VerifierData + 5);
      if ( v20 || (v20 = ViGrowPoolAllocation(VerifierData)) != 0LL )
      {
        BugCheckParameter3 = NumberOfBytes;
        LODWORD(v18) = v18 | 0x40;
        v42 = (int)v18;
        if ( !v10 )
        {
LABEL_47:
          PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)v18, BugCheckParameter3, Taga, v19);
          goto LABEL_51;
        }
        v10 |= 0x400uLL;
      }
    }
    else
    {
      ++dword_140F045FC;
    }
  }
  if ( !v10 )
  {
    goto LABEL_47;
  }
  if ( ExtendedParameters )
  {
    PoolWithTagPriority = ExAllocatePool3(v10, BugCheckParameter3, Taga, ExtendedParameters, ExtendedParametersCount);
  }
  else
  {
    PoolWithTagPriority = ExAllocatePool2(v10, BugCheckParameter3, Taga);
  }
LABEL_51:
  v22 = (__int64)PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    ++dword_140F045E8;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      v41 = 0LL;
      v40 = 0LL;
      if ( ViTargetUpdateTreeAllowed() )
      {
        LOBYTE(v23) = VfDriverIsKernelImageAddress(v17);
        if ( !v23 )
        {
          VfAvlInitializeLockContext((__int64)&v40, 1);
          v24 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v40, v17, 1LL);
          if ( v24 )
          {
            v26 = v24[8];
            if ( v26 )
            {
              _InterlockedAdd((volatile signed __int32 *)(v26 + 176), 1u);
              LOBYTE(v18) = v42;
            }
          }
          VfAvlCleanupLockContext((__int64)&v40, v25);
        }
      }
    }
    if ( v20 )
    {
      RtlpInterlockedPushEntrySList(VerifierData + 5, v20);
    }
    if ( (v18 & 0x10) != 0 )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    return 0LL;
  }
  if ( v35 && (VfRuleClasses & 8) != 0 )
  {
    v27 = 3LL * (((unsigned __int8)_InterlockedExchangeAdd(&ViBugcheckWorkaroundLogIndex, 1u) + 1) & 0xF);
    ViBugcheckWorkaroundLog[2 * v27] = 1;
    qword_141000818[v27] = v17;
    qword_141000820[v27] = (__int64)PoolWithTagPriority;
  }
  v28 = 0;
  _InterlockedIncrement(&dword_140F045D4);
  if ( (unsigned int)ExIsSpecialPoolAddress((ULONG_PTR)PoolWithTagPriority) == 1 )
  {
    v28 = 1;
LABEL_70:
    _InterlockedIncrement(&dword_140F045D8);
    goto LABEL_71;
  }
  if ( BugCheckParameter3 > 0xFE0 )
  {
    goto LABEL_70;
  }
LABEL_71:
  v29 = Taga;
  if ( v20 )
  {
    v30 = v42;
    *((_QWORD *)&v20->Next + 1) = v17;
    v20->Next = (_SLIST_ENTRY *)(v22 | v28);
    v31 = v39;
    if ( !v28 )
    {
      v31 = BugCheckParameter3;
    }
    *((_QWORD *)&v20[1].Next + 1) = v29;
    v20[1].Next = (_SLIST_ENTRY *)v31;
    ViPostPoolAllocation((unsigned __int64 *)v20, v30);
  }
  if ( (VfRuleClasses & 8) != 0 )
  {
    if ( (unsigned int)(DifpPoolTagsSize - 1) > 9 )
    {
LABEL_81:
      v33 = v38;
      ViPtLogPoolTraceWrapper(v22, v29, v38, 0);
    }
    else
    {
      for ( i = v37; i < DifpPoolTagsSize; ++i )
      {
        if ( *((_DWORD *)&DifpPoolTags + i) == (_DWORD)v29 )
        {
          goto LABEL_81;
        }
      }
      v33 = v38;
    }
    if ( v20 && !v28 && (v42 & 0x400) == 0 )
    {
      VfFillAllocatedMemory((void *)v22, v33);
    }
  }
  return (PVOID)v22;
}
