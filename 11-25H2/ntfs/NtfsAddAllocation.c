/*
 * XREFs of NtfsAddAllocation @ 0x1401965F0
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x14002B470 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x140054614 (TxfExtendTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsExtendBitmap @ 0x1400C2E14 (NtfsExtendBitmap.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsAllocateAttribute @ 0x14013E21C (NtfsAllocateAttribute.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsExtendDataStream @ 0x14020C074 (NtfsExtendDataStream.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224748 (NtfsInitializeDeletedDirectory.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsIoPerfCollectBasicData @ 0x14000A190 (NtfsIoPerfCollectBasicData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x140031C94 (NtfsConditionallyUpdateQuota.c)
 *     McTemplateU0ppiidp_EtwWriteTransfer @ 0x140041CD0 (McTemplateU0ppiidp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pppiidp_EtwWriteTransfer @ 0x140043868 (McTemplateU0pppiidp_EtwWriteTransfer.c)
 *     NtfsAllocateClusters @ 0x140133190 (NtfsAllocateClusters.c)
 *     NtfsGetAllocationHint @ 0x140137E90 (NtfsGetAllocationHint.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAllocateDiskFullContext @ 0x140171C84 (NtfsAllocateDiskFullContext.c)
 *     NtfsPreAllocateClusters @ 0x140171D20 (NtfsPreAllocateClusters.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireQuotaControl @ 0x1402073F0 (NtfsAcquireQuotaControl.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsGetRemainingQuota @ 0x1402ADD20 (NtfsGetRemainingQuota.c)
 */

void NtfsAddAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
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
  LONGLONG v20; // rcx
  LONGLONG v21; // rax
  __int64 v22; // rax
  int v23; // edi
  char Clusters; // al
  int v25; // r9d
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // [rsp+38h] [rbp-100h]
  char v32; // [rsp+61h] [rbp-D7h]
  LONGLONG v33; // [rsp+68h] [rbp-D0h] BYREF
  LONGLONG v34; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 AllocationHint; // [rsp+78h] [rbp-C0h] BYREF
  __int64 QuadPart; // [rsp+80h] [rbp-B8h]
  __int128 v37; // [rsp+90h] [rbp-A8h] BYREF
  PVOID Bcb[2]; // [rsp+A0h] [rbp-98h]
  PVOID v39[2]; // [rsp+B0h] [rbp-88h]
  __int128 v40; // [rsp+C0h] [rbp-78h]
  PVOID v41[2]; // [rsp+D0h] [rbp-68h]
  __int64 v42; // [rsp+E0h] [rbp-58h]
  LONGLONG v44; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v46; // [rsp+168h] [rbp+30h]
  __int64 v47; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v44 = va_arg(va1, _QWORD);
  v46 = va_arg(va1, _QWORD);
  v47 = va_arg(va1, _QWORD);
  v7 = *(_QWORD *)(a1 + 96);
  AllocationHint = -1LL;
  v8 = 0;
  QuadPart = 0LL;
  if ( *(_BYTE *)(v7 + 10496) )
    QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( *(_DWORD *)(a3 + 256) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL) < 0x10u )
  {
    v9 = v46;
    goto LABEL_8;
  }
  v9 = v46;
  if ( (v46 & 2) != 0 )
  {
LABEL_8:
    v32 = 1;
    goto LABEL_9;
  }
  v32 = 0;
LABEL_9:
  v10 = *(_QWORD *)(a3 + 192);
  if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
    return;
  v11 = a4;
  v12 = v44;
  v34 = a4 + v44;
  if ( HIDWORD(v44) || HIDWORD(a4) || (unsigned __int64)(a4 + v44) >> 32 )
  {
    NtfsAllocateDiskFullContext(a1, v44 << *(_BYTE *)(v10 + 488), 0x26200010772LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x10773u);
    NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67443LL);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
  {
    v13 = v47;
  }
  else
  {
    v13 = v47;
    McTemplateU0ppiidp_EtwWriteTransfer(v10, v44, a2, a3, a4, v44, v9, v47);
    v12 = v44;
    v11 = a4;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v14
    && *(_DWORD *)(a3 + 256) == 32
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    LODWORD(v31) = v9;
    McTemplateU0pppiidp_EtwWriteTransfer(v14, v12, a1, a2, a3, v11, v12, v31, v13);
    v12 = v44;
    v11 = a4;
  }
  NtfsPreloadAllocationInternal(a1, a3, 0, v11, v11 + v12 - 1, 0LL);
  if ( (a4 + v44) << *(_BYTE *)(v7 + 488) > *(_QWORD *)(a3 + 24) )
  {
    v8 = 1;
    if ( a4 > 0 )
      AllocationHint = NtfsGetAllocationHint(a1, a3, a4);
  }
  NtfsSnapshotScb(a1, a3);
  v15 = *(_QWORD *)(a3 + 496);
  if ( v15 )
  {
    if ( a4 < *(_QWORD *)(v15 + 64) )
      *(_QWORD *)(v15 + 64) = a4;
    v16 = v34 - 1;
    v34 = v16;
    v17 = *(_QWORD *)(a3 + 496);
    if ( v16 > *(_QWORD *)(v17 + 72) )
    {
      if ( v8 )
        v16 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v17 + 72) = v16;
    }
  }
  if ( (v9 & 1) == 0 )
    goto LABEL_49;
  v33 = v44;
  if ( v13 )
  {
    v18 = *(unsigned __int16 *)(v13 + 90);
    if ( (_WORD)v18 )
    {
      v19 = -(1 << v18);
      v20 = (v19 & (unsigned __int64)(a4 + (v44 << v18) + (1 << v18) - 1)) - a4;
      if ( v20 < v44 || (__int64)(v19 & (unsigned __int64)(a4 + (v44 << v18) + (1 << v18) - 1)) < a4 )
      {
        v33 = v44;
        v20 = v44;
      }
      else
      {
        v33 = (v19 & (unsigned __int64)(a4 + (v44 << v18) + (1 << v18) - 1)) - a4;
      }
      if ( a4 + v20 > 0xFFFFFFFFLL )
        v33 = v44;
    }
    if ( v18 < 4 )
      *(_WORD *)(v13 + 90) = v18 + 1;
  }
  v21 = *(_QWORD *)(v7 + 4816) - a4;
  if ( v21 >= v44 + (*(__int64 *)(v7 + 304) >> 10) )
    v21 = v44 + (*(__int64 *)(v7 + 304) >> 10);
  if ( v33 > v21 )
    v33 = v21;
  v22 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 120LL);
  if ( v22 )
  {
    NtfsGetRemainingQuota(a1, v22 + 16);
    v34 = (unsigned __int64)v34 >> *(_DWORD *)(v7 + 488);
    if ( v33 > v34 )
LABEL_49:
      v33 = v44;
  }
  v37 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v39 = 0LL;
  v40 = 0LL;
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  if ( v8 && (*(_DWORD *)(a3 + 512) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 184) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  while ( 1 )
  {
    while ( AllocationHint != -1LL && !*(_BYTE *)(*(_QWORD *)(a3 + 184) + 232LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL), 0);
      if ( (signed __int64)(AllocationHint + v44) > *(_QWORD *)(v7 + 296)
        || (signed __int64)(AllocationHint + v44) > *(_QWORD *)(v7 + 5368) )
      {
        AllocationHint = -1LL;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL) + 184LL), 0);
      }
      else
      {
        v23 = NtfsPreAllocateClusters(a1, *(_QWORD *)(a3 + 192), AllocationHint, v44, &v33, 0, a4, a3);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 72LL) + 184LL), 0);
        if ( v23 >= 0 )
        {
          Clusters = NtfsAllocateClusters(
                       a1,
                       *(_QWORD *)(a3 + 192),
                       a3,
                       a4,
                       v32,
                       v33,
                       (__int64)&AllocationHint,
                       1,
                       0,
                       0,
                       (__int64)&v33);
          AllocationHint += v33;
          goto LABEL_63;
        }
        AllocationHint = -1LL;
      }
    }
    Clusters = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 192), a3, a4, v32, v44, 0LL, 0, 0, 0, (__int64)&v33);
LABEL_63:
    if ( Clusters )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 184),
              (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
              *(_DWORD *)(a3 + 256),
              (PCUNICODE_STRING)(a3 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)&v37)
        && (*(_DWORD *)(a3 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          67817,
          v25,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108E9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x108E9u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 67817LL);
      }
      if ( v8 )
      {
        v34 = *(_QWORD *)(a3 + 24);
        NtfsAddAttributeAllocation(a1, 0LL, 0);
        if ( (*(_DWORD *)(a3 + 512) & 0x80u) != 0 )
        {
          v34 = *(_QWORD *)(a3 + 24) - v34;
          NtfsConditionallyUpdateQuota(a1, *(_QWORD *)(a3 + 184), (__int64)&v34, 1LL, 1);
        }
      }
      else
      {
        NtfsAddAttributeAllocation(a1, (__int64)va, 0);
      }
    }
    else
    {
      v33 = v44;
    }
    if ( a2 )
    {
      if ( v8 )
      {
        v26 = *(_QWORD *)(a2 + 40);
        if ( v26 )
        {
          if ( *(_QWORD *)(v26 + 8) )
            NtfsSetBothCacheSizes(a1, a2, a3 + 24, a3);
        }
      }
    }
    SetFlagInterlocked((unsigned int *)(a3 + 200), 1u);
    if ( v33 >= v44 )
      break;
    NtfsCleanupAttributeContext(v44, &v37);
    NtfsCheckpointCurrentTransaction(a1);
    v27 = v33 + a4;
    a4 = v27;
    v44 -= v33;
    v33 = v44;
    v37 = 0LL;
    *(_OWORD *)Bcb = 0LL;
    *(_OWORD *)v39 = 0LL;
    v40 = 0LL;
    *(_OWORD *)v41 = 0LL;
    v42 = 0LL;
    v28 = *(_QWORD *)(a3 + 496);
    if ( v27 < *(_QWORD *)(v28 + 64) )
      *(_QWORD *)(v28 + 64) = v27;
    v29 = v44 + v27 - 1;
    v34 = v29;
    v30 = *(_QWORD *)(a3 + 496);
    if ( v29 > *(_QWORD *)(v30 + 72) )
    {
      if ( v8 )
        v29 = 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)(v30 + 72) = v29;
    }
  }
  if ( *(_BYTE *)(v7 + 10496) )
    NtfsIoPerfCollectBasicData(v7, *(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 504), 29, QuadPart);
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v39[1] )
  {
    CcUnpinData(v39[1]);
    v39[1] = 0LL;
  }
  if ( v41[1] )
    CcUnpinData(v41[1]);
}
