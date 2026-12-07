/*
 * XREFs of MiGetProtoPteAddress
 * Callers:
 *     MiCfgMarkValidEntries
 *     MiCheckProtoAccess
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiCloneLargeFileOnlyVad
 *     MiCommitPagefileBackedSection
 *     MiComputeImageVadCommitCharge
 *     MiCountSharedPages
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiExpandSharedZeroCluster
 *     MiFillMapFileInfo
 *     MiGetClusterPage
 *     MiGetLargeVadMappingIndex
 *     MiGetPageProtection
 *     MiGetWorkingSetInfoList
 *     MiIdealClusterPage
 *     MiIsCfgBitMapPageShared
 *     MiIsRangeFullyCommitted
 *     MiMakePerSessionProtoPte
 *     MiPrepareImagePagesForHotPatch
 *     MiPteNeedsCommitCharge
 *     MiQueryAddressState
 *     MiResolvePageFileFault
 *     MiResolveSharedZeroFault
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSplitPrivatePage
 *     MiTrimSharedPageFromViews
 *     MiUpControlAreaRefs
 *     MiUpdatePrivateDemandZeroView
 *     MiWalkVaRange
 *     MiZeroFault
 *     MmAccessFault
 *     MmFlushVirtualMemory
 * Callees:
 *     MiGetSharedProtos
 *     MiLocateSubsectionNode
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiGetProtoPteAddress(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  __int64 *v4; // rbx
  unsigned __int64 v7; // r10
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r14
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  _DWORD *SubsectionNode; // rax
  unsigned int SessionId; // eax

  v4 = (__int64 *)(a1 + 72);
  v7 = *(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
  if ( ((*(_DWORD *)(a1 + 48) & 0x70) != 0x20 || (*(_DWORD *)(*(_QWORD *)*v4 + 56LL) & 0x8000000) == 0)
    && (__int64)(*(_QWORD *)(a1 + 88) - *(_QWORD *)(a1 + 80)) >> 3 >= a2 - v7
    && (a3 & 4) == 0 )
  {
    *a4 = *v4;
    return *(_QWORD *)(a1 + 80) + 8 * (a2 - v7);
  }
  v9 = 0LL;
  *a4 = 0LL;
  v10 = *v4;
  v11 = *(_QWORD *)v10;
  v12 = a2 + ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(v10 + 8)) >> 3) - v7;
  if ( *(_QWORD *)(*(_QWORD *)v10 + 64LL) )
  {
    v13 = a2 + ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(v10 + 8)) >> 3) - v7;
    v14 = v10;
    do
    {
      v15 = *(unsigned int *)(v14 + 44);
      if ( v13 < v15 )
      {
        v12 = v13;
        v10 = v14;
        goto LABEL_14;
      }
      v14 = *(_QWORD *)(v14 + 16);
      v13 -= v15;
      ++v9;
    }
    while ( (v9 != 3 || (*(_DWORD *)(v11 + 56) & 0x20) != 0) && v14 );
    if ( (*(_DWORD *)(v11 + 56) & 0x20) != 0 )
    {
      return 0LL;
    }
    v21 = ((*(unsigned int *)(v10 + 36) | ((unsigned __int64)(*(_DWORD *)(v10 + 32) & 0xFFC0) << 26)) + v12) << 12;
    SubsectionNode = MiLocateSubsectionNode(*(_QWORD *)v10, v21, a3);
    v10 = (__int64)SubsectionNode;
    if ( !SubsectionNode )
    {
      return 0LL;
    }
    v12 = (v21 >> 12) - ((unsigned int)SubsectionNode[9] | ((unsigned __int64)(SubsectionNode[8] & 0xFFC0) << 26));
LABEL_14:
    if ( v12 >= *(_DWORD *)(v10 + 44) - (*(_DWORD *)(v10 + 52) & 0x3FFFFFFFu) )
    {
      return 0LL;
    }
    v16 = *(_QWORD *)(v10 + 8);
    *a4 = v10;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(v11 + 56) & 0x1000) != 0 || *(_DWORD *)(v10 + 48) >= 0x40000000u )
  {
    v17 = 0x40000LL;
    if ( *(_DWORD *)(v10 + 48) < 0x40000000u )
    {
      v17 = 0x20000LL;
    }
    v18 = (unsigned int)(v12 / v17);
    v19 = v12 / v17;
    v12 %= v17;
    v20 = v18 + 1;
    if ( !v12 )
    {
      v20 = v18;
    }
    if ( v20 > *(unsigned int *)(v11 + 96) )
    {
      return 0LL;
    }
    v10 += 88 * v19;
    if ( v12 >= *(unsigned int *)(v10 + 44) )
    {
      return 0LL;
    }
  }
  else if ( v12 >= *(unsigned int *)(v10 + 44) )
  {
    return 0LL;
  }
  if ( !v10 )
  {
    return 0LL;
  }
  *a4 = v10;
  v16 = *(_QWORD *)(v10 + 8);
  if ( !v16 )
  {
    return 0LL;
  }
LABEL_16:
  if ( (*(_DWORD *)(v10 + 32) & 0x20000) != 0 && (*(_DWORD *)(v11 + 56) & 0x8000000) != 0 && (a3 & 2) == 0 )
  {
    SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    v16 = MiGetSharedProtos(v11, SessionId, v10)[9];
  }
  return v16 + 8 * v12;
}
