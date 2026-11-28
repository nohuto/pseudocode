/*
 * XREFs of NtfsDeallocateClusters @ 0x140136380
 * Callers:
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsAllocateClustersPriv @ 0x1401332D0 (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x1401378B0 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140027F30 (NtfsRemoveNtfsMcbEntry.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140031344 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppiidii_EtwWriteTransfer @ 0x140040C9C (McTemplateU0ppiidii_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x140040F1C (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ippdd_EtwWriteTransfer @ 0x140041368 (McTemplateU0ippdd_EtwWriteTransfer.c)
 *     McTemplateU0ipip_EtwWriteTransfer @ 0x1400417F0 (McTemplateU0ipip_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0ppppii_EtwWriteTransfer @ 0x140044318 (McTemplateU0ppppii_EtwWriteTransfer.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1401362A0 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsFreeBitmapRun @ 0x140137180 (NtfsFreeBitmapRun.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsInitializeMftZone @ 0x14017CFB8 (NtfsInitializeMftZone.c)
 *     NtfsReserveClusters @ 0x1401CC480 (NtfsReserveClusters.c)
 *     LfsQueryLastLsn @ 0x1401D82E0 (LfsQueryLastLsn.c)
 *     NtfsWriteBytes @ 0x1402146E8 (NtfsWriteBytes.c)
 */

__int64 __fastcall NtfsDeallocateClusters(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // rsi
  __int64 v10; // r10
  __int64 v11; // r13
  _DWORD *v12; // rdx
  _DWORD *v13; // rdi
  __int64 v14; // rdi
  LONGLONG v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // r9d
  LONGLONG v22; // rdi
  __int64 v23; // rcx
  __int64 *v24; // rcx
  int v25; // eax
  char v26; // al
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  char *v31; // rax
  LONGLONG v32; // rdx
  LONGLONG v33; // r9
  LONGLONG v34; // r8
  unsigned int *v35; // rcx
  __int64 v36; // rdx
  LONGLONG v37; // rax
  bool v38; // sf
  __int64 v39; // rcx
  _DWORD *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // eax
  __int16 v45; // cx
  NTSTATUS CompressionWorkSpaceSize; // eax
  int v47; // edi
  unsigned __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // r9
  char *PoolWithTag; // rsi
  __int64 v52; // r8
  char *v53; // rdi
  SIZE_T v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r12
  _DWORD *v57; // rdi
  LONGLONG v58; // rsi
  PVOID v59; // rcx
  unsigned __int8 v60; // di
  __int64 v61; // rcx
  __int64 v63; // rcx
  ULONG UncompressedChunkSize[2]; // [rsp+80h] [rbp-100h]
  PULONG FinalCompressedSize; // [rsp+88h] [rbp-F8h]
  unsigned __int8 v66; // [rsp+A8h] [rbp-D8h]
  char v67; // [rsp+AAh] [rbp-D6h]
  LONGLONG SectorCount; // [rsp+B0h] [rbp-D0h] BYREF
  char *v69; // [rsp+B8h] [rbp-C8h]
  LONGLONG Lbn; // [rsp+C0h] [rbp-C0h]
  char v71; // [rsp+C8h] [rbp-B8h]
  int v72; // [rsp+CCh] [rbp-B4h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+D0h] [rbp-B0h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+D4h] [rbp-ACh] BYREF
  __int64 v75; // [rsp+D8h] [rbp-A8h]
  LONGLONG v76; // [rsp+E0h] [rbp-A0h] BYREF
  PVOID P; // [rsp+E8h] [rbp-98h]
  __int64 v78; // [rsp+F0h] [rbp-90h]
  __int64 v79; // [rsp+F8h] [rbp-88h]
  LONGLONG v80; // [rsp+100h] [rbp-80h] BYREF
  __int64 v81; // [rsp+108h] [rbp-78h]
  LONGLONG v82; // [rsp+110h] [rbp-70h]
  LONGLONG v83; // [rsp+118h] [rbp-68h]
  __int64 v84; // [rsp+120h] [rbp-60h]
  LONGLONG v85; // [rsp+128h] [rbp-58h]
  LONGLONG v86; // [rsp+130h] [rbp-50h]
  __int64 v87; // [rsp+138h] [rbp-48h]
  __int64 v88; // [rsp+1A0h] [rbp+20h]

  v88 = a4;
  v6 = a4;
  v10 = a3;
  v79 = a3;
  v75 = a1;
  v87 = a3;
  v80 = 0LL;
  SectorCount = 0LL;
  v76 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v66 = 0;
  v67 = 0;
  v72 = 0;
  v11 = 0LL;
  v81 = 0LL;
  P = 0LL;
  v12 = (_DWORD *)(a1 + 16);
  if ( !a1 || (*v12 & 0x100000) == 0 )
  {
    v13 = (_DWORD *)(a1 + 16);
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(a5, &bitmpsup_c3184, a1, a2, a3, a3 + 400, a4, a5);
      v12 = v13;
      v10 = a3;
    }
  }
  if ( a1 && (*v12 & 0x100000) != 0 )
  {
    v14 = a5;
  }
  else
  {
    v14 = a5;
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c3196, a2, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL), v6, a5);
      v12 = (_DWORD *)(a1 + 16);
      v10 = a3;
    }
  }
  v15 = a3 + 184;
  v16 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) != v16 || *(_DWORD *)(a3 + 256) != 32 )
    goto LABEL_11;
  Lbn = a3 + 184;
  if ( !a1 )
    goto LABEL_161;
  if ( (*v12 & 0x100000) == 0 )
  {
    Lbn = v10 + 184;
LABEL_161:
    v15 = a3 + 184;
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(v16, &bitmpsup_c3207, a1, a2, a3, a3 + 400, v6, v14);
      v15 = Lbn;
    }
  }
LABEL_11:
  if ( *(_DWORD *)(a3 + 256) != 128
    || (v17 = *(_QWORD *)v15, *(_DWORD *)(*(_QWORD *)v15 + 8LL) < 0x10u)
    || (v18 = *(_QWORD *)(a2 + 40)) != 0 && v17 == *(_QWORD *)(v18 + 184)
    || (*(_DWORD *)(v17 + 4) & 0x8000) != 0 )
  {
    v72 = 2;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  v20 = *(_QWORD *)(a1 + 96);
  if ( NtfsTrimListLengthThreshold )
  {
    v21 = *(_DWORD *)(v20 + 1512);
    if ( v21 > NtfsTrimListLengthThreshold && (*(_BYTE *)(a1 + 28) != 13 || *(_BYTE *)(a1 + 29) == 2) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v19, &delnotify_c2947, v20, v21);
      }
      v55 = a1;
      if ( a1 != *(_QWORD *)(a1 + 136) )
        v55 = *(_QWORD *)(a1 + 136);
      *(_DWORD *)(v55 + 16) |= 0x20000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738522LL);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 10LL);
  while ( 1 )
  {
    v84 = v6;
    if ( v6 > v14 || !NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v6, &v80, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
      break;
    Lbn = v80;
    if ( v80 == -1 )
      goto LABEL_75;
    v82 = 0LL;
    v83 = 0LL;
    v22 = SectorCount;
    v23 = a5;
    if ( SectorCount + v6 > a5 )
    {
      v22 = a5 - v6 + 1;
      SectorCount = v22;
    }
    if ( (*(_DWORD *)(a3 + 512) & 0x800000) != 0
      || *(_DWORD *)(a3 + 256) == 128 && *(_DWORD *)(a3 + 452) && (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v23 = *(unsigned __int8 *)(a2 + 488);
      if ( (unsigned __int64)(v22 << v23) > 0xFFFFFFFF )
      {
        v23 = *(unsigned int *)(a2 + 488);
        v22 = 0xFFFFFFFFuLL >> v23;
        SectorCount = 0xFFFFFFFFuLL >> v23;
      }
    }
    v82 = v80;
    v83 = v22;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v23, &bitmpsup_c3312, a2, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL), v80, v22);
    }
    v78 = 0LL;
    v11 = *(_QWORD *)(a2 + 1608);
    if ( v11 == a2 + 1608 )
    {
      v11 = 0LL;
      v78 = 0LL;
    }
    else
    {
      v78 = *(_QWORD *)(a2 + 1608);
      if ( v11 )
      {
        if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v11 + 16)) <= 0x200 )
        {
          v25 = *(_DWORD *)(v11 + 56);
          if ( (v25 & 1) == 0 && (v25 & 0x30) == 0 )
            goto LABEL_37;
        }
      }
    }
    v27 = 0LL;
    v69 = 0LL;
    v24 = (__int64 *)(a2 + 1624);
    if ( *(_QWORD *)(a2 + 1624) )
    {
      if ( !*(_QWORD *)(a2 + 1688) )
      {
        v27 = a2 + 1688;
        v69 = (char *)(a2 + 1688);
      }
    }
    else
    {
      v27 = a2 + 1624;
      v69 = (char *)(a2 + 1624);
    }
    if ( v27 )
    {
      *(_QWORD *)(v27 + 40) = 0LL;
      *(_DWORD *)(v27 + 56) = 0;
      *(_QWORD *)(v27 + 48) = 0LL;
    }
    else
    {
      v31 = (char *)ExAllocateFromLookasideListEx(&NtfsDeallocatedClustersLookasideList);
      v69 = v31;
      if ( !v31 )
        goto LABEL_37;
      memset(v31, 0, 0x40uLL);
      FsRtlInitializeBaseMcbEx((PBASE_MCB)(v69 + 16), PoolType, 1u);
      v27 = (__int64)v69;
    }
    if ( v27 )
    {
      if ( v11 )
      {
        *(_QWORD *)(v11 + 40) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
        v29 = *(_DWORD *)(a1 + 16) | 0x4000000;
        *(_DWORD *)(a1 + 16) = v29;
        if ( (v29 & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v28, &strucsup_c17529, v11, *(_QWORD *)(v11 + 40));
        }
        v27 = (__int64)v69;
      }
      v24 = (__int64 *)(a2 + 1608);
      v30 = *(_QWORD *)(a2 + 1608);
      if ( *(_QWORD *)(v30 + 8) != a2 + 1608 )
        __fastfail(3u);
      *(_QWORD *)v27 = v30;
      *(_QWORD *)(v27 + 8) = v24;
      *(_QWORD *)(v30 + 8) = v27;
      *v24 = v27;
      v11 = v27;
      v78 = v27;
    }
LABEL_37:
    v81 = v11;
    if ( v11 )
    {
      FsRtlAddBaseMcbEntry((PBASE_MCB)(v11 + 16), Lbn, Lbn, v22);
      v26 = 0;
    }
    else
    {
      v26 = 1;
    }
    v32 = Lbn;
    if ( v26 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer((__int64)v24, &bitmpsup_c3355, a2);
      }
      *(_DWORD *)(a1 + 384) = 6;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x40D22u);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265506LL);
    }
    v33 = v22 + *(_QWORD *)(v11 + 48);
    *(_QWORD *)(v11 + 48) = v33;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
    {
      LODWORD(FinalCompressedSize) = *(_DWORD *)(v11 + 56);
      McTemplateU0ppiidii_EtwWriteTransfer(
        (unsigned int)FinalCompressedSize,
        &bitmpsup_c3372,
        a2,
        v11,
        *(_QWORD *)(v11 + 40),
        v33,
        FinalCompressedSize,
        *(_QWORD *)(a2 + 312),
        *(_QWORD *)(a2 + 312) + v22);
      v32 = Lbn;
    }
    *(_QWORD *)(a2 + 312) += v22;
    *(_QWORD *)(a1 + 176) += v22;
    v76 = v22;
    v85 = v22 + v32;
    v86 = v22 + v32;
    *(_DWORD *)(a1 + 4) |= 0x1000u;
    NtfsFreeBitmapRun(a1, a2, v32, (unsigned int)&v76, v72);
    v66 = 1;
    v71 = 1;
    if ( *(_DWORD *)(a3 + 452) && !*(_BYTE *)(a3 + 460) && (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      NtfsReserveClusters(a1, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0 && *(__int64 *)(a2 + 296) >> 4 < *(_QWORD *)(a2 + 304) )
    {
      v42 = *(_QWORD *)(a2 + 48);
      if ( *(_WORD *)v42 != 1794 )
        v42 = *(_QWORD *)(v42 + 184);
      if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v42 + 104) + 64LL), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 8LL);
        NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
        v43 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v43 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v43 + 104) + 64LL));
        else
          ExReleaseResourceLite(*(PERESOURCE *)(v43 + 8));
      }
    }
    if ( (*(_DWORD *)(a3 + 512) & 0x800000) == 0 )
      goto LABEL_66;
    v44 = *(_DWORD *)(a1 + 16);
    if ( (v44 & 0x40000) == 0 )
    {
      *(_DWORD *)(a1 + 16) = v44 | 0x40000;
      v67 = 1;
    }
    v45 = (unsigned __int8)*(_WORD *)(a3 + 460);
    if ( !(unsigned __int8)*(_WORD *)(a3 + 460) )
    {
      v49 = SectorCount;
      v50 = v6;
LABEL_107:
      NtfsWriteBytes(a1, a2, a3, v50 << *(_DWORD *)(a2 + 488), 0LL, v49 << *(_DWORD *)(a2 + 488), 256);
LABEL_66:
      v34 = SectorCount;
      goto LABEL_67;
    }
    CompressBufferWorkSpaceSize = 0;
    CompressFragmentWorkSpaceSize = 0;
    CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                 v45 + 1,
                                 &CompressBufferWorkSpaceSize,
                                 &CompressFragmentWorkSpaceSize);
    v47 = CompressionWorkSpaceSize;
    if ( CompressionWorkSpaceSize < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
        && CompressionWorkSpaceSize != -1073741802
        && CompressionWorkSpaceSize != -1073741807
        && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
        && CompressionWorkSpaceSize != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0x40DB7u);
      }
      NtfsRaiseStatusInternal(a1, v47, 0, 0, 265655LL);
    }
    v48 = 2LL * *(unsigned int *)(a2 + 356);
    Lbn = v48;
    if ( v48 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40DBCu);
      ExRaiseStatus(-1073741437);
    }
    v54 = (unsigned int)v48 + CompressBufferWorkSpaceSize;
    if ( (unsigned int)v54 < (unsigned int)v48 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40DC0u);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), v54, 0x5043744Eu);
    P = PoolWithTag;
    v52 = *(unsigned int *)(a2 + 356);
    v53 = &PoolWithTag[v52];
    RtlCompressBuffer(
      (unsigned __int8)*(_WORD *)(a3 + 460) + 1,
      (PUCHAR)PoolWithTag,
      v52,
      (PUCHAR)&PoolWithTag[v52],
      *(_DWORD *)(a2 + 356),
      0x1000u,
      &CompressFragmentWorkSpaceSize,
      &PoolWithTag[v52 + v52]);
    NtfsWriteBytes(a1, a2, a3, v88 << *(_BYTE *)(a2 + 488), v53, *(_DWORD *)(a2 + 356), 256);
    ExFreePoolWithTag(PoolWithTag, 0);
    P = 0LL;
    v34 = SectorCount;
    v6 = v88;
    if ( SectorCount > 1 )
    {
      v49 = SectorCount - 1;
      v50 = v88 + 1;
      goto LABEL_107;
    }
LABEL_67:
    if ( a6 )
    {
      v35 = (unsigned int *)(a3 + 200);
      if ( (*(_DWORD *)(a3 + 200) & 0x6000000) == 0 || (v40 = (_DWORD *)(a1 + 16), *(int *)(a1 + 16) >= 0) )
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 184), -v34);
        v34 = SectorCount;
        v37 = SectorCount << *(_BYTE *)(a2 + 488);
        v38 = *a6 - v37 < 0;
        *a6 -= v37;
        v39 = *a6;
        if ( v38 )
        {
          *a6 = 0LL;
          v39 = 0LL;
        }
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
          goto LABEL_72;
        McTemplateU0ipip_EtwWriteTransfer(v39, v36, v34, a3, v39, a6);
        goto LABEL_102;
      }
    }
    else
    {
      v40 = (_DWORD *)(v75 + 16);
      v35 = (unsigned int *)(v79 + 200);
    }
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
      goto LABEL_72;
    v41 = *v35;
    LODWORD(FinalCompressedSize) = *v40;
    UncompressedChunkSize[0] = v41;
    McTemplateU0ippdd_EtwWriteTransfer(
      v41,
      (__int64)v40,
      v34,
      a3,
      a6,
      *(_QWORD *)UncompressedChunkSize,
      FinalCompressedSize);
LABEL_102:
    v34 = SectorCount;
LABEL_72:
    NtfsRemoveNtfsMcbEntry(a3 + 400, v6, v34);
    if ( v87 == *(_QWORD *)(a2 + 48) || v87 == *(_QWORD *)(a2 + 208) )
      FsRtlAddLargeMcbEntry((PLARGE_MCB)(a3 + 672), v6, v80, SectorCount);
    v14 = a5;
LABEL_75:
    v6 += SectorCount;
    v88 = v6;
  }
  v56 = v75;
  if ( v67 )
  {
    v57 = (_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 16) &= ~0x40000u;
  }
  else
  {
    v57 = (_DWORD *)(v75 + 16);
  }
  v58 = v76;
  if ( v76 )
  {
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 16), v85 - v76, v76);
    if ( a1 )
    {
      if ( (*v57 & 0x100000) != 0 )
      {
LABEL_165:
        *(_QWORD *)(v11 + 48) -= v58;
        *(_QWORD *)(a2 + 312) -= v58;
        goto LABEL_139;
      }
      v57 = (_DWORD *)(v56 + 16);
    }
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      McTemplateU0ppp_EtwWriteTransfer(v63, &bitmpsup_c3667, a2);
    goto LABEL_165;
  }
LABEL_139:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  v59 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( a1 && (*v57 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) == 0 )
  {
    v60 = v66;
  }
  else
  {
    v60 = v66;
    McTemplateU0pd_EtwWriteTransfer((__int64)v59, &bitmpsup_c3688, a1, v66);
  }
  v61 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v61
    && *(_DWORD *)(a3 + 256) == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 2) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v61, &bitmpsup_c3697, a1, v60);
  }
  return v60;
}
