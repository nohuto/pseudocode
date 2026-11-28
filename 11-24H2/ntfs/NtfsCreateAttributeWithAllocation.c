/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1401B1430
 * Callers:
 *     NtfsAllocateAttribute @ 0x14013E29C (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x14002A820 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsConditionallyUpdateQuota @ 0x140031C94 (NtfsConditionallyUpdateQuota.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsDeallocateClusters @ 0x140136400 (NtfsDeallocateClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1401425C0 (NtfsScanForFreeInstance.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x140155B10 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x140155E40 (NtfsReadFileRecord.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsGetSizeForMappingPairs @ 0x1401B1090 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1401B1ED0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B2890 (NtfsRestartRemoveAttribute.c)
 *     MakeRoomForAttribute @ 0x1401B2BFC (MakeRoomForAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        PVOID *a8)
{
  int v9; // ebx
  __int64 v10; // rsi
  int v11; // edi
  __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // edi
  int *v16; // r12
  PVOID v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rsi
  unsigned int v21; // r8d
  unsigned __int64 v22; // rbx
  unsigned int v23; // r12d
  _QWORD *v24; // rsi
  char *v25; // rdi
  unsigned __int16 v26; // cx
  USHORT v27; // dx
  _BYTE *PoolWithTag; // rsi
  __int64 v29; // rdi
  char *v30; // rdi
  size_t v31; // r8
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // cx
  size_t v34; // r8
  char *v35; // rcx
  __int64 v36; // r12
  __int64 v37; // r14
  int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // rsi
  int v42; // r9d
  char v43; // r12
  __int64 v44; // rdi
  LONGLONG v45; // rcx
  unsigned int v46; // edx
  unsigned int v47; // edx
  _BYTE *v48; // rax
  int Length; // r8d
  __int64 *Bcb; // [rsp+20h] [rbp-1A8h]
  __int16 v51; // [rsp+50h] [rbp-178h]
  char v52; // [rsp+70h] [rbp-158h]
  unsigned int v55; // [rsp+88h] [rbp-140h]
  __int64 v56; // [rsp+88h] [rbp-140h]
  __int64 v57; // [rsp+90h] [rbp-138h]
  __int64 v58; // [rsp+98h] [rbp-130h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-128h] BYREF
  LONGLONG v60; // [rsp+A8h] [rbp-120h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-118h]
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-108h]
  LONGLONG v64; // [rsp+C8h] [rbp-100h] BYREF
  LONGLONG v65; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-F0h]
  __int64 v67; // [rsp+E0h] [rbp-E8h]
  _QWORD Src[10]; // [rsp+F0h] [rbp-D8h] BYREF
  _BYTE P[64]; // [rsp+140h] [rbp-88h] BYREF
  __int16 v70; // [rsp+1F0h] [rbp+28h]

  v66 = a2;
  v63 = a1;
  v65 = 0LL;
  v58 = 0LL;
  v60 = 0LL;
  v9 = 0;
  v57 = *(_QWORD *)(a2 + 184);
  v10 = a2 + 400;
  v67 = a2 + 400;
  v11 = 64;
  v55 = 8;
  v52 = 0;
  v61 = *(_QWORD *)(v57 + 96);
  v70 = *(_WORD *)(v61 + 776) & a5;
  v13 = (NtfsGetSizeForMappingPairs(a2 + 400, *(_DWORD *)(v61 + 344), 0LL, 0LL, &v58) + 7) & 0xFFFFFFF8;
  if ( (v70 & 0x80FF) != 0 )
  {
    v43 = 4;
    v52 = 4;
    if ( !(_BYTE)v70 )
    {
      v47 = *(_DWORD *)(v61 + 4812);
      if ( v47 < 0x10 )
      {
        do
          --v43;
        while ( v47 < 1 << v43 );
        v52 = v43;
      }
    }
    v44 = 1LL << v43;
    v45 = v10;
    if ( v58 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(v10, &v60, &v65) )
      {
LABEL_64:
        v11 = 72;
        v55 = 9;
        goto LABEL_2;
      }
      v59 = (-v44 & (v60 + 1)) - 1;
      v46 = *(_DWORD *)(v61 + 344);
      v45 = v10;
    }
    else
    {
      v59 = (v58 & -v44) - 1;
      v46 = *(_DWORD *)(v61 + 344);
    }
    v13 = (NtfsGetSizeForMappingPairs(v45, v46, 0LL, &v59, &v58) + 7) & 0xFFFFFFF8;
    goto LABEL_64;
  }
LABEL_2:
  if ( a4 )
    v14 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v14 = 0;
  v15 = v13 + v14 + v11;
  v16 = (int *)(v57 + 8);
  while ( 1 )
  {
    if ( v9 )
    {
      NtfsCleanupAttributeContext(v12, a8);
      memset(a8, 0, 0x58uLL);
      v16 = (int *)(v57 + 8);
    }
    LODWORD(v59) = v9 + 1;
    if ( !a7 && NtfsLookupInFileRecord(a1, v57, v16, a3, a4, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203781, v42, v16, v57, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031C05LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31C05u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v16, v57, 203781LL);
    }
    v18 = a8[2];
    if ( v18 )
    {
      CcUnpinData(v18);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(v57 + 96), v57, v16, a8[10], a8 + 2, a8 + 1, a8);
    NtfsFindInFileRecord(a1, v57, (unsigned __int64)*a8, (unsigned __int64 *)a8, a3, a4, 0, 0LL, 0, 0LL);
    v19 = *(unsigned int *)(v61 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(v57 + 8) << *(_BYTE *)(v61 + 492);
    v20 = *(_QWORD *)(v61 + 48);
    if ( FileOffset.QuadPart + v19 > *(_QWORD *)(v20 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v61,
        (_DWORD *)(*(_QWORD *)(v20 + 184) + 8LL),
        *(_QWORD *)(v20 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v20 + 184) + 8, *(_QWORD *)(v20 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v20 + 280), &FileOffset, v19, *(_DWORD *)(a1 + 12) & 1, a8 + 2) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    v21 = v15;
    if ( a8[5] )
    {
      v48 = a8[6];
      if ( a8[1] <= v48 && *a8 >= v48 )
      {
        if ( v48[8] )
        {
          v21 = v15 + 16;
        }
        else
        {
          if ( a4 )
            Length = a4->Length;
          else
            Length = 2;
          v21 = v15 + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
    v22 = (unsigned __int64)a8[1];
    if ( *(_DWORD *)(v22 + 28) - *(_DWORD *)(v22 + 24) >= v21 )
      break;
    MakeRoomForAttribute(a1, v57);
    v9 = v59;
  }
  v64 = (LONGLONG)a8[1];
  v23 = *(_DWORD *)a8 - v22;
  LODWORD(v59) = v23;
  v24 = Src;
  memset(Src, 0, 0x48uLL);
  Src[0] = __PAIR64__(v15, a3);
  LOBYTE(Src[1]) = 1;
  v25 = (char *)&Src[v55];
  v26 = (unsigned __int16)Src;
  if ( a4 )
  {
    v27 = a4->Length;
    v26 = (unsigned __int16)Src;
    LOWORD(v24) = (unsigned __int16)Src;
    if ( a4->Length )
    {
      BYTE1(Src[1]) = v27 >> 1;
      WORD1(Src[1]) = v55 * 8;
      LOWORD(v25) = ((v27 + 7) & 0xFFF8) + (_WORD)v25;
    }
  }
  WORD2(Src[1]) = v70;
  HIWORD(Src[1]) = *(_WORD *)(v22 + 40);
  if ( HIWORD(Src[1]) > 0xF000u )
  {
    HIWORD(Src[1]) = NtfsScanForFreeInstance(a1, v57, v22);
    v26 = (unsigned __int16)v24;
  }
  LOWORD(Src[4]) = (_WORD)v25 - v26;
  BYTE2(Src[4]) = v52;
  PoolWithTag = P;
  FileOffset.QuadPart = (LONGLONG)P;
  if ( v13 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13, 0x4146744Eu);
    FileOffset.QuadPart = (LONGLONG)PoolWithTag;
  }
  memset(PoolWithTag, 0, v13);
  v60 = -1LL;
  Src[3] = -1LL;
  v29 = v67;
  if ( NtfsLookupLastNtfsMcbEntry(v67, &v60, &v65) )
  {
    NtfsBuildMappingPairs(a1, v29, 0LL, &v58, PoolWithTag);
    v56 = v58;
    Src[3] = v58;
    Src[5] = (v58 + 1) << *(_DWORD *)(v61 + 488);
    if ( (v70 & 0x80FF) != 0 )
      Src[8] = *(_QWORD *)(v66 + 472);
  }
  else
  {
    v56 = v60;
    v58 = v60;
  }
  v30 = (char *)(v22 + v23);
  memmove(&v30[HIDWORD(Src[0])], v30, *(_DWORD *)(v22 + 24) - v23);
  if ( v13 || a4 )
  {
    if ( LOBYTE(Src[1]) )
    {
      v31 = WORD1(Src[1]);
      if ( !WORD1(Src[1]) )
        v31 = LOWORD(Src[4]);
    }
    else
    {
      v31 = 24LL;
    }
    memmove((void *)(v22 + v23), Src, v31);
    if ( a4 )
    {
      memmove(&v30[WORD1(Src[1])], a4->Buffer, a4->Length);
      memset(&v30[WORD1(Src[1]) + a4->Length], 0, ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
    }
    if ( PoolWithTag )
    {
      if ( LOBYTE(Src[1]) )
        v32 = Src[4];
      else
        v32 = WORD2(Src[2]);
      memmove(&v30[v32], PoolWithTag, v13);
      v33 = Src[4];
      if ( !LOBYTE(Src[1]) )
        v33 = WORD2(Src[2]);
      v34 = ((v13 + 7) & 0xFFFFFFF8) - v13;
      v35 = &v30[v33 + v13];
    }
    else
    {
      v34 = (v13 + 7) & 0xFFFFFFF8;
      v35 = &v30[WORD2(Src[2])];
    }
    memset(v35, 0, v34);
  }
  else
  {
    memmove((void *)(v22 + v23), Src, HIDWORD(Src[0]));
  }
  *(_DWORD *)(v22 + 24) += HIDWORD(Src[0]);
  if ( *(_WORD *)(v22 + 40) <= HIWORD(Src[1]) )
    *(_WORD *)(v22 + 40) = HIWORD(Src[1]) + 1;
  if ( (Src[2] & 0x1000000000000LL) != 0 )
    ++*(_WORD *)(v22 + 18);
  if ( a6 )
  {
    v51 = v23;
    Bcb = (__int64 *)(v22 + v23);
    v36 = a1;
    *(LARGE_INTEGER *)(v22 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v61 + 48),
                                    a8[2],
                                    5,
                                    Bcb,
                                    SHIDWORD(Src[0]),
                                    6,
                                    0LL,
                                    0,
                                    (unsigned __int64)*(unsigned int *)(v57 + 8) << *(_BYTE *)(v61 + 492),
                                    v51,
                                    0,
                                    *(_DWORD *)(v61 + 360));
  }
  else
  {
    v36 = a1;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(v36, v57, *(_QWORD *)(v57 + 8), a8);
  v37 = v66;
  v38 = *(_DWORD *)(v66 + 200);
  v39 = Src[5];
  if ( (v38 & 0x20000) != 0 && *(_QWORD *)(v66 + 24) > Src[5] && *(_QWORD *)(v66 + 464) > Src[5] )
  {
    if ( (v38 & 0x200) != 0 )
    {
      v40 = v58;
      v39 = Src[5];
    }
    else
    {
      v40 = v56;
    }
    *(_QWORD *)(v66 + 464) = v39;
  }
  else
  {
    v40 = v56;
  }
  *(_QWORD *)(v37 + 24) = v39;
  if ( v40 == v60 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(v36 + 28) )
  {
    NtfsAddAttributeAllocation(v36, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(v36, *(_QWORD *)(v57 + 96), v37, v40 + 1, 0x7FFFFFFFFFFFFFFFLL, (__int64 *)(v37 + 472));
  NtfsUnloadNtfsMcbRange(v37 + 400, v40 + 1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
  if ( (v70 & 0x80FF) != 0 && Src[8] != *(_QWORD *)(v37 + 472) )
    NtfsWriteFileSizes(v36, v37, 0LL, 0, 0, 1);
  if ( (*(_DWORD *)(v37 + 512) & 0x80u) != 0 )
  {
    v64 = (v40 - v60) << *(_BYTE *)(*(_QWORD *)(v57 + 96) + 488LL);
    NtfsConditionallyUpdateQuota(v36, v57, (__int64)&v64, 0LL, 1);
  }
  return 0;
}
