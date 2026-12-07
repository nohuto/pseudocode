/*
 * XREFs of NtfsAddAllocation
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite
 *     NtfsAllocateAttribute
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDeletedDirectory
 *     NtfsModifyAttributeFlags
 *     NtfsPerformHotFix
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsShuffleFile
 *     NtfsWriteRawEncrypted
 *     NtOfsSetLength
 *     TxfExtendTopsStream
 *     TxfInitializeTopsStream
 * Callees:
 *     McTemplateU0ppiidp_EtwWriteTransfer
 *     McTemplateU0pppiidp_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireQuotaControl
 *     NtfsAddAttributeAllocation
 *     NtfsAllocateClusters
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyUpdateQuota
 *     NtfsGetAllocationHint
 *     NtfsGetRemainingQuota
 *     NtfsIoPerfCollectBasicData
 *     NtfsLookupInFileRecord
 *     NtfsPreAllocateClusters
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

void NtfsAddAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, ...)
{
  __int64 v7; // r13
  char v8; // r15
  int v9; // edi
  __int64 v10; // rcx
  LONGLONG v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // r10d
  int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  int Clusters; // edi
  char v26; // al
  __int64 v27; // r9
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // [rsp+38h] [rbp-100h]
  unsigned __int8 v34; // [rsp+61h] [rbp-D7h]
  LONGLONG v35; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 AllocationHint; // [rsp+78h] [rbp-C0h] BYREF
  __int64 QuadPart; // [rsp+80h] [rbp-B8h]
  __int128 v39; // [rsp+90h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+A0h] [rbp-98h]
  PVOID v41[2]; // [rsp+B0h] [rbp-88h]
  __int128 v42; // [rsp+C0h] [rbp-78h]
  PVOID v43[2]; // [rsp+D0h] [rbp-68h]
  __int64 v44; // [rsp+E0h] [rbp-58h]
  __int64 v45[9]; // [rsp+F0h] [rbp-48h] BYREF
  LONGLONG v47; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v49; // [rsp+168h] [rbp+30h]
  __int64 v50; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v47 = va_arg(va1, _QWORD);
  v49 = va_arg(va1, _QWORD);
  v50 = va_arg(va1, _QWORD);
  v7 = *(_QWORD *)(a1 + 96);
  AllocationHint = -1LL;
  v8 = 0;
  QuadPart = 0LL;
  if ( *(_BYTE *)(v7 + 10496) )
  {
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  if ( *(_DWORD *)(a3 + 256) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL) < 0x10u )
  {
    v9 = v49;
    goto LABEL_8;
  }
  v9 = v49;
  if ( (v49 & 2) != 0 )
  {
LABEL_8:
    v34 = 1;
    goto LABEL_9;
  }
  v34 = 0;
LABEL_9:
  v10 = *(_QWORD *)(a3 + 192);
  if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
  {
    return;
  }
  v11 = a4;
  v12 = v47;
  v36 = a4 + v47;
  if ( HIDWORD(v47) || HIDWORD(a4) || (unsigned __int64)(a4 + v47) >> 32 )
  {
    NtfsAllocateDiskFullContext(a1, v47 << *(_BYTE *)(v10 + 488), 0x26200010772LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000007F, 0x10773u);
    }
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67443LL);
LABEL_96:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA9000108E9LL,
      v27,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108E9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x108E9u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 67817LL);
    __debugbreak();
    JUMPOUT(0x140196F4DLL);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
  {
    v13 = v50;
  }
  else
  {
    v13 = v50;
    McTemplateU0ppiidp_EtwWriteTransfer(v10, v47, a2, a3, a4, v47, v9, v50);
    v12 = v47;
    v11 = a4;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v14
    && *(_DWORD *)(a3 + 256) == 32
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    LODWORD(v33) = v9;
    McTemplateU0pppiidp_EtwWriteTransfer(v14, v12, a1, a2, a3, v11, v12, v33, v13);
    v12 = v47;
    v11 = a4;
  }
  NtfsPreloadAllocationInternal(a1, a3, 0, v11, v11 + v12 - 1, 0LL);
  if ( (a4 + v47) << *(_BYTE *)(v7 + 488) > *(_QWORD *)(a3 + 24) )
  {
    v8 = 1;
    if ( a4 > 0 )
    {
      AllocationHint = NtfsGetAllocationHint(a1, a3, a4);
    }
  }
  NtfsSnapshotScb((_QWORD *)a1, a3);
  v15 = *(_QWORD *)(a3 + 496);
  if ( v15 )
  {
    if ( a4 < *(_QWORD *)(v15 + 64) )
    {
      *(_QWORD *)(v15 + 64) = a4;
    }
    v16 = v36 - 1;
    v36 = v16;
    v17 = *(_QWORD *)(a3 + 496);
    if ( v16 > *(_QWORD *)(v17 + 72) )
    {
      if ( v8 )
      {
        v16 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)(v17 + 72) = v16;
    }
  }
  if ( (v9 & 1) == 0 )
  {
    goto LABEL_49;
  }
  v35 = v47;
  if ( v13 )
  {
    v18 = *(unsigned __int16 *)(v13 + 90);
    if ( (_WORD)v18 )
    {
      v19 = -(1 << v18);
      v20 = (v19 & (unsigned __int64)(a4 + (v47 << v18) + (1 << v18) - 1)) - a4;
      if ( v20 < v47 || (__int64)(v19 & (unsigned __int64)(a4 + (v47 << v18) + (1 << v18) - 1)) < a4 )
      {
        v35 = v47;
        v20 = v47;
      }
      else
      {
        v35 = (v19 & (unsigned __int64)(a4 + (v47 << v18) + (1 << v18) - 1)) - a4;
      }
      if ( a4 + v20 > 0xFFFFFFFFLL )
      {
        v35 = v47;
      }
    }
    if ( v18 < 4 )
    {
      *(_WORD *)(v13 + 90) = v18 + 1;
    }
  }
  v21 = *(_QWORD *)(v7 + 4816) - a4;
  if ( v21 >= v47 + (*(__int64 *)(v7 + 304) >> 10) )
  {
    v21 = v47 + (*(__int64 *)(v7 + 304) >> 10);
  }
  if ( v35 > v21 )
  {
    v35 = v21;
  }
  v22 = *(_QWORD *)(a3 + 184);
  v23 = *(_QWORD *)(v22 + 120);
  if ( v23 )
  {
    NtfsGetRemainingQuota(a1, *(_DWORD *)(v22 + 264), &v36, v45, v23 + 16);
    v36 = (unsigned __int64)v36 >> *(_DWORD *)(v7 + 488);
    if ( v35 > v36 )
    {
LABEL_49:
      v35 = v47;
    }
  }
  v39 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  *(_OWORD *)v43 = 0LL;
  v44 = 0LL;
  if ( v8 )
  {
    if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 120LL);
      if ( v24 )
      {
        NtfsAcquireQuotaControl(a1, v24);
      }
    }
  }
  while ( 1 )
  {
    while ( AllocationHint != -1LL && !*(_BYTE *)(*(_QWORD *)(a3 + 184) + 232LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL), 0LL);
      if ( (signed __int64)(AllocationHint + v47) > *(_QWORD *)(v7 + 296)
        || (signed __int64)(AllocationHint + v47) > *(_QWORD *)(v7 + 5368) )
      {
        AllocationHint = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL) + 184LL), 0);
      }
      else
      {
        Clusters = NtfsPreAllocateClusters(a1, *(_QWORD *)(a3 + 192), AllocationHint, v47, (LONGLONG)&v35, 0, a4, a3);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL) + 184LL), 0);
        if ( Clusters >= 0 )
        {
          v26 = NtfsAllocateClusters(
                  a1,
                  *(_QWORD **)(a3 + 192),
                  a3,
                  a4,
                  v34,
                  v35,
                  (LONGLONG *)&AllocationHint,
                  1u,
                  0,
                  0,
                  &v35);
          AllocationHint += v35;
          goto LABEL_63;
        }
        AllocationHint = -1LL;
      }
    }
    v26 = NtfsAllocateClusters(a1, *(_QWORD **)(a3 + 192), a3, a4, v34, v47, 0LL, 0, 0, 0, &v35);
LABEL_63:
    if ( v26 )
    {
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 184),
                               (PCUNICODE_STRING)(a3 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)&v39)
        && (*(_DWORD *)(a3 + 512) & 4) == 0 )
      {
        goto LABEL_96;
      }
      if ( v8 )
      {
        v36 = *(_QWORD *)(a3 + 24);
        NtfsAddAttributeAllocation(a1, 0LL, 0);
        if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
        {
          v36 = *(_QWORD *)(a3 + 24) - v36;
          NtfsConditionallyUpdateQuota(a1, *(_QWORD *)(a3 + 184), (unsigned int)&v36, 1, 1);
        }
      }
      else
      {
        NtfsAddAttributeAllocation(a1, (__int64)va, 0);
      }
    }
    else
    {
      v35 = v47;
    }
    if ( a2 )
    {
      if ( v8 )
      {
        SectionObjectPointer = a2->SectionObjectPointer;
        if ( SectionObjectPointer )
        {
          if ( SectionObjectPointer->SharedCacheMap )
          {
            NtfsSetBothCacheSizes(a1, a2, (_CC_FILE_SIZES *)(a3 + 24), a3);
          }
        }
      }
    }
    SetFlagInterlocked((unsigned int *)(a3 + 200), 1u);
    if ( v35 >= v47 )
    {
      break;
    }
    NtfsCleanupAttributeContext(v47, &v39);
    NtfsCheckpointCurrentTransaction(a1);
    v29 = v35 + a4;
    a4 = v29;
    v47 -= v35;
    v35 = v47;
    v39 = 0LL;
    *(_OWORD *)Bcb = 0LL;
    *(_OWORD *)v41 = 0LL;
    v42 = 0LL;
    *(_OWORD *)v43 = 0LL;
    v44 = 0LL;
    v30 = *(_QWORD *)(a3 + 496);
    if ( v29 < *(_QWORD *)(v30 + 64) )
    {
      *(_QWORD *)(v30 + 64) = v29;
    }
    v31 = v47 + v29 - 1;
    v36 = v31;
    v32 = *(_QWORD *)(a3 + 496);
    if ( v31 > *(_QWORD *)(v32 + 72) )
    {
      if ( v8 )
      {
        v31 = 0x7FFFFFFFFFFFFFFFLL;
      }
      *(_QWORD *)(v32 + 72) = v31;
    }
  }
  if ( *(_BYTE *)(v7 + 10496) )
  {
    NtfsIoPerfCollectBasicData(v7, *(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 504), 29, QuadPart);
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v41[1] )
  {
    CcUnpinData(v41[1]);
    v41[1] = 0LL;
  }
  if ( v43[1] )
  {
    CcUnpinData(v43[1]);
  }
}
