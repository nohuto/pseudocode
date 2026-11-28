/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1401D2248
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x140013984 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsSetTunneledData @ 0x14013F0DC (NtfsSetTunneledData.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     NtfsFindIndexEntry @ 0x140144EB0 (NtfsFindIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemovePrefix @ 0x14015C370 (NtfsRemovePrefix.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169C60 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     NtfsReportDirNotify @ 0x1401A4880 (NtfsReportDirNotify.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB2D0 (NtfsUpdateNormalizedName.c)
 *     NtfsRenameCleanup @ 0x1401D2038 (NtfsRenameCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3820 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 *     NtfsLookupPrimaryLink @ 0x14023ED00 (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 v10; // r14
  _WORD *v11; // r15
  __int64 v12; // r12
  int v13; // esi
  int v14; // eax
  USHORT v15; // bx
  char v16; // r14
  signed __int64 v17; // r9
  PWCH Buffer; // rbx
  PWCH v19; // r10
  unsigned int v20; // r8d
  unsigned int i; // edx
  __int64 v22; // rcx
  ULONG v23; // eax
  int j; // r8d
  char v25; // r10
  char v26; // dl
  unsigned int v27; // r11d
  unsigned int v28; // r9d
  __int64 v29; // r8
  int v30; // eax
  _BYTE *v31; // rbx
  char v32; // si
  unsigned int v33; // ebx
  unsigned int v34; // edx
  unsigned int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // r12
  char IndexEntry; // al
  unsigned int v39; // ecx
  __int64 v40; // rbx
  unsigned int v41; // esi
  char *v42; // r15
  char *v43; // rbx
  char *v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // rsi
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // rsi
  char v50; // r8
  _BYTE *v51; // rbx
  char v52; // r9
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rcx
  volatile signed __int32 *v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // r9
  __int16 v59; // r10
  signed __int16 v60; // ax
  signed __int16 v61; // tt
  __int64 v62; // rbx
  char v63; // cl
  BOOL v64; // eax
  _QWORD *k; // rdx
  unsigned __int8 *v66; // rbx
  __int64 v67; // rcx
  char v69; // [rsp+70h] [rbp-2F8h]
  char v70; // [rsp+72h] [rbp-2F6h] BYREF
  char v71; // [rsp+73h] [rbp-2F5h]
  __int16 v72; // [rsp+74h] [rbp-2F4h]
  __int64 v73; // [rsp+78h] [rbp-2F0h]
  int v74; // [rsp+80h] [rbp-2E8h]
  __int16 v75; // [rsp+84h] [rbp-2E4h]
  unsigned __int16 v76; // [rsp+88h] [rbp-2E0h]
  unsigned int v77; // [rsp+8Ch] [rbp-2DCh]
  __int64 v78; // [rsp+90h] [rbp-2D8h]
  UNICODE_STRING Source; // [rsp+98h] [rbp-2D0h] BYREF
  USHORT v80; // [rsp+A8h] [rbp-2C0h]
  int v81; // [rsp+ACh] [rbp-2BCh]
  unsigned int v82; // [rsp+B0h] [rbp-2B8h]
  unsigned int v83; // [rsp+B4h] [rbp-2B4h]
  PVOID v84; // [rsp+B8h] [rbp-2B0h]
  ULONG Seed; // [rsp+C0h] [rbp-2A8h] BYREF
  int v86; // [rsp+C4h] [rbp-2A4h]
  unsigned int v87; // [rsp+C8h] [rbp-2A0h]
  int v88; // [rsp+CCh] [rbp-29Ch]
  int v89; // [rsp+D0h] [rbp-298h] BYREF
  void *Src; // [rsp+D8h] [rbp-290h] BYREF
  __int64 v91; // [rsp+E0h] [rbp-288h]
  __int64 v92[2]; // [rsp+E8h] [rbp-280h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-270h]
  __int64 v94; // [rsp+100h] [rbp-268h]
  PVOID Bcb[2]; // [rsp+108h] [rbp-260h] BYREF
  __int64 v96; // [rsp+118h] [rbp-250h]
  __int64 v97; // [rsp+120h] [rbp-248h]
  PVOID v98; // [rsp+128h] [rbp-240h]
  _UNICODE_STRING Destination; // [rsp+130h] [rbp-238h] BYREF
  __int64 v100; // [rsp+140h] [rbp-228h]
  __int64 v101; // [rsp+148h] [rbp-220h]
  ULONG v102; // [rsp+150h] [rbp-218h]
  _BYTE *v103; // [rsp+158h] [rbp-210h]
  PVOID P[2]; // [rsp+160h] [rbp-208h] BYREF
  int v105; // [rsp+170h] [rbp-1F8h]
  char *v106; // [rsp+178h] [rbp-1F0h]
  USHORT v107; // [rsp+180h] [rbp-1E8h]
  PWCH v108; // [rsp+188h] [rbp-1E0h]
  __int64 v109; // [rsp+190h] [rbp-1D8h]
  _WORD *v110; // [rsp+198h] [rbp-1D0h]
  __int64 v111; // [rsp+1A0h] [rbp-1C8h]
  PVOID v112; // [rsp+1A8h] [rbp-1C0h]
  _QWORD v113[2]; // [rsp+1B0h] [rbp-1B8h] BYREF
  PVOID v114[2]; // [rsp+1C0h] [rbp-1A8h]
  WCHAR *PoolWithTag; // [rsp+1D0h] [rbp-198h]
  WCHAR *v116; // [rsp+1D8h] [rbp-190h]
  _WORD *v117; // [rsp+1E0h] [rbp-188h]
  __int64 v118[2]; // [rsp+1E8h] [rbp-180h] BYREF
  _QWORD v119[12]; // [rsp+200h] [rbp-168h] BYREF
  __int64 v120[14]; // [rsp+260h] [rbp-108h] BYREF
  _QWORD v121[10]; // [rsp+2D0h] [rbp-98h] BYREF

  v111 = a4;
  v100 = a3;
  v101 = a1;
  v97 = a5;
  v109 = a7;
  v103 = a8;
  v83 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v78 = v10;
  v113[1] = v10;
  v73 = *(_QWORD *)(v10 + 200);
  v74 = 0;
  Source = 0LL;
  Destination = 0LL;
  v70 = 0;
  v11 = 0LL;
  v110 = 0LL;
  v84 = 0LL;
  Src = 0LL;
  v75 = 0;
  v98 = 0LL;
  *(_OWORD *)v118 = 0LL;
  *(_OWORD *)v114 = 0LL;
  *(_OWORD *)P = 0LL;
  v76 = 0;
  v113[0] = 0LL;
  v89 = 0;
  memset(v120, 0, sizeof(v120));
  v91 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v93 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v96 = 0LL;
  v120[1] = (__int64)&v120[4];
  v120[3] = (__int64)&v120[7];
  LODWORD(v120[0]) = 1572864;
  LODWORD(v120[2]) = 3407872;
  memset(v121, 0, sizeof(v121));
  v69 = 2;
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v92[0] = a1;
  v94 = a7;
  v12 = v100;
  v92[1] = v100;
  if ( a5 )
  {
    v13 = *(_DWORD *)(a5 + 4);
    v74 = v13;
  }
  else
  {
    v13 = v74;
  }
  v114[1] = 0LL;
  P[1] = 0LL;
  v14 = 88;
  if ( (v13 & 8) == 0 )
    v14 = 89;
  v77 = v14;
  BYTE1(Bcb[1]) = v14;
  v15 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 184LL) + 34LL))
      + 50;
  v80 = v15;
  v107 = v15;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x3066744Eu);
  Destination.Buffer = PoolWithTag;
  v116 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x3066744Eu);
  Source.Buffer = v116;
  v16 = (char)Bcb[1];
  do
  {
    Seed = 0;
    v112 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v15;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v78 + 200) + 184LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v17 = *(unsigned int *)(v100 + 8)
        + ((*(unsigned __int16 *)(v100 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v100 + 14) << 16)) << 32);
    v112 = (PVOID)v17;
    v81 = 0;
    Buffer = Source.Buffer;
    v19 = Source.Buffer + 16;
    v108 = Source.Buffer + 16;
    v20 = 0;
    i = 0;
    v82 = 0;
    while ( i < 0x10 )
    {
      if ( v20 )
        v22 = v17 >> 32;
      else
        LODWORD(v22) = v17;
      v81 = v22;
      for ( i = v20; ; ++i )
      {
        v82 = i;
        if ( i >= v20 + 8 )
          break;
        v108 = --v19;
        *v19 = HexTable[v22 & 0xF];
        LODWORD(v22) = (unsigned int)v22 >> 4;
        v81 = v22;
        Buffer = Source.Buffer;
      }
      v20 = i;
    }
    Seed = a6;
    v23 = RtlRandomEx(&Seed);
    v102 = v23;
    v86 = 0;
    for ( j = 7; ; --j )
    {
      v86 = j;
      if ( j < 0 )
        break;
      Buffer[j + 16] = HexTable[v23 & 0xF];
      v23 >>= 4;
      v102 = v23;
    }
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu )
      goto LABEL_137;
    v87 = 0;
    v25 = 1;
    v71 = 1;
    v26 = 1;
    if ( !Source.Length || (Source.Length & 1) != 0 )
      goto LABEL_144;
    v27 = Source.Length >> 1;
    v28 = 0;
    v87 = 0;
    while ( v28 < v27 )
    {
      v72 = 0;
      v29 = (unsigned __int16)Source.Buffer[v28];
      v72 = v29;
      if ( (unsigned __int16)v29 <= 0xFFu
        && ((v29 & 0x80u) != 0LL
          ? (v30 = 1)
          : (v30 = (*((unsigned __int8 *)FsRtlLegalAnsiCharacterArray + v29) >> 2) & 1),
            !v30)
        || (_DWORD)v29 == 58
        || (_WORD)v29 == 92 )
      {
        v26 = 0;
        break;
      }
      if ( (_DWORD)v29 != 46 )
        v25 = 0;
      v71 = v25;
      v87 = ++v28;
    }
    if ( v25 && v27 - 1 <= 1 )
LABEL_144:
      v26 = 0;
    if ( !v26 )
    {
LABEL_137:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x71A3Du);
      v83 = -1073741773;
      goto LABEL_140;
    }
    v31 = v103;
    if ( !*v103 )
    {
      NtfsAcquireExclusiveScbEx(a1, v94, 0);
      *v31 = 1;
      v13 = v74;
    }
    if ( !*(_WORD *)(v94 + 656) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v94 + 184), v94, 0, 0LL, 0LL, (_OWORD *)(v94 + 656));
    if ( v111
      && *(_WORD *)v111 == 1795
      && *(_QWORD *)(v111 + 640) != v111 + 640
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a6 + 48) + 96LL) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465503LL);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v73, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v73 + 184), v73, 2) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465518LL);
      }
      if ( (*(_DWORD *)(v73 + 200) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v73);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) != 0 && (v13 & 1) != 0 )
    {
      v69 |= 4u;
      BYTE2(Bcb[1]) = v69;
    }
    if ( (v13 & 1) != 0 && ((v13 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v73 + 184) + 16LL) & 0x400) == 0) )
    {
      v32 = 1;
      v105 = 1;
    }
    else
    {
      v32 = 0;
      v105 = 0;
    }
    v33 = Source.Length + 66;
    v88 = v33;
    if ( v33 <= (unsigned __int16)Src )
      goto LABEL_51;
    if ( v33 <= 0xFFFF )
    {
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
        v84 = 0LL;
        v75 = 0;
      }
      v34 = 2 * v33;
      v35 = 2 * v33;
      v36 = 0xFFFFLL;
      if ( v35 < 0xFFFF )
        v36 = v34;
      Src = (void *)v36;
      v88 = v36;
      v11 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v36, 0x4146744Eu);
      v110 = v11;
      v117 = v11;
      v84 = v11;
      v75 = v36;
LABEL_51:
      v37 = v73;
      *(_QWORD *)v11 = *(_QWORD *)(*(_QWORD *)(v73 + 184) + 8LL);
      v11[32] = (unsigned __int8)(Source.Length >> 1);
      memmove(v11 + 33, Source.Buffer, Source.Length);
      IndexEntry = NtfsFindIndexEntry(a1, v37, (__int64)v11, v32, 0LL, Bcb, v113, 0LL);
      v69 = BYTE2(Bcb[1]);
      LOBYTE(v39) = BYTE1(Bcb[1]);
      v77 = v39;
      v16 = (char)Bcb[1];
      v12 = v92[1];
      goto LABEL_52;
    }
    IndexEntry = 0;
LABEL_52:
    LOBYTE(v72) = IndexEntry;
    v16 = v16 & 0xDF | (32 * (IndexEntry & 1));
    LOBYTE(Bcb[1]) = v16;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v78 + 48));
    }
    v13 = v74;
    v15 = v80;
  }
  while ( (v16 & 0x20) != 0 );
  if ( (*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) == 2 )
  {
    memset(v119, 0, 0x58uLL);
    Src = 0LL;
    NtfsLookupPrimaryLink(a1, v12, v119, &Src);
    v66 = (unsigned __int8 *)Src;
    v112 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
    v98 = v112;
    memmove(v112, v66, 2LL * v66[64] + 66);
    NtfsCleanupAttributeContext(v67, v119);
  }
  if ( (v77 & 1) == 0 )
    goto LABEL_62;
  v106 = 0LL;
  v77 = 0;
  v40 = v94;
  v41 = *(unsigned __int16 *)(v94 + 656) + *(unsigned __int16 *)(a6 + 72) + 2;
  v77 = v41;
  if ( v41 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x71AEDu);
    v83 = -1073741562;
LABEL_140:
    v62 = v78;
    goto LABEL_160;
  }
  v42 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v41, 0x3066744Eu);
  P[1] = v42;
  v106 = v42;
  memmove(v42, *(const void **)(v40 + 664), *(unsigned __int16 *)(v40 + 656));
  v43 = &v42[*(unsigned __int16 *)(v40 + 656)];
  v106 = v43;
  if ( *(_WORD *)(v109 + 656) == 2 )
  {
    v41 -= 2;
    v77 = v41;
    v44 = v43;
  }
  else
  {
    *(_WORD *)v43 = 92;
    v44 = v43 + 2;
    LOWORD(v43) = (_WORD)v43 + 2;
    v106 = v44;
  }
  memmove(v44, *(const void **)(a6 + 80), *(unsigned __int16 *)(a6 + 72));
  LOWORD(P[0]) = v41;
  WORD1(P[0]) = v41;
  v76 = (_WORD)v43 - (_WORD)v42;
LABEL_62:
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  LOBYTE(v121[9]) = 0;
  if ( *(int *)(v78 + 4) < 0 || (v45 = v121, (*(_DWORD *)(v91 + 80) & 0x20000) != 0) )
    v45 = 0LL;
  v46 = v94;
  NtfsRemoveLink(a1, v12, v94, (const void **)(a6 + 72), (__int64)v120, (__int64)v45);
  v47 = v78;
  v48 = v91;
  if ( (v74 & 8) == 0
    && (*(_DWORD *)(v12 + 176) & 0x10000000) == 0
    && *(_DWORD *)(v78 + 4) >= 0
    && (*(_DWORD *)(v91 + 80) & 0x20000) == 0 )
  {
    v63 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL);
    v121[0] = *(_QWORD *)(v12 + 128);
    BYTE1(v121[9]) = (v63 & 2) != 0;
    v64 = (v74 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v46 + 184) + 16LL) & 0x400) != 0;
    FsRtlAddToTunnelCacheEx(
      v78 + 4720,
      *(_QWORD *)(*(_QWORD *)(v46 + 184) + 8LL),
      v120,
      &v120[2],
      v64 | (2 * BYTE1(v121[9])),
      80,
      v121);
    v47 = v78;
    v48 = v91;
  }
  if ( (*(_DWORD *)(v12 + 176) & 0x10000000) != 0 || *(_DWORD *)(v47 + 4) < 0 || (*(_DWORD *)(v48 + 80) & 0x20000) != 0 )
  {
    v49 = v73;
  }
  else
  {
    v89 = 80;
    v49 = v73;
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v47 + 4720,
                            *(_QWORD *)(*(_QWORD *)(v73 + 184) + 8LL),
                            &Source,
                            v120,
                            &v120[2],
                            0,
                            &v89,
                            v121) )
    {
      v16 |= 0x40u;
      LOBYTE(Bcb[1]) = v16;
      if ( (v16 & 1) == 0 )
      {
        if ( LOBYTE(v121[9]) )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v78 + 160), 0);
          v16 |= 1u;
          LOBYTE(Bcb[1]) = v16;
        }
      }
    }
  }
  v50 = BYTE1(v121[9]);
  if ( (v16 & 0x40) == 0 )
    v50 = 0;
  v51 = v110;
  NtfsAddLink(
    a1,
    (v69 & 4) != 0,
    v50,
    v49,
    v12,
    (__int64)v110,
    0LL,
    &v70,
    0LL,
    0LL,
    (unsigned __int64)v120 & -(__int64)((v16 & 0x40) != 0),
    0LL);
  if ( (v16 & 0x40) != 0 )
  {
    NtfsSetTunneledData(a1, v12, (__int64)v121);
    *(_DWORD *)(v12 + 184) |= 0x40u;
    *(_DWORD *)(v12 + 4) |= 0x10u;
    if ( v70 == 2 )
      memmove(Source.Buffer, (const void *)v120[1], Source.Length);
    v51 = v84;
    v12 = v92[1];
  }
  v52 = v70;
  v51[65] = v70;
  if ( (v52 & 3) == 2 )
    v51 = 0LL;
  NtfsMoveLinkToNewDir(a1, v49, v12, 0, a6, (char)Bcb[1], (__int64)v118, 10, (__int64)v98, (__int64)v51);
  v54 = 0LL;
  v103 = 0LL;
  if ( (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) - 1) <= 1u )
  {
    v53 = (unsigned int)((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) == 1) + 1;
    v74 = ((*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) == 1) + 1;
    for ( k = *(_QWORD **)(v100 + 48); k != (_QWORD *)(v100 + 48); k = (_QWORD *)*k )
    {
      if ( (*((_DWORD *)k - 13) & 2) == 0 && *(_BYTE *)(k[17] + 65LL) == (_BYTE)v53 )
      {
        v54 = (__int64)(k - 7);
        break;
      }
    }
    v103 = (_BYTE *)v54;
  }
  NtfsRemovePrefix(v53, a6);
  v56 = (volatile signed __int32 *)(a6 + 4);
  if ( (*(_DWORD *)(a6 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a6 + 48) + 96LL) + 4968LL, *(unsigned int *)(a6 + 184), a6);
    *(_DWORD *)(a6 + 184) = 0;
    ClearFlagInterlocked((unsigned int *)(a6 + 4), 32);
  }
  *(_DWORD *)(a6 + 156) = 0;
  if ( v54 )
  {
    NtfsRemovePrefix(v55, v54);
    if ( (*(_DWORD *)(v54 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v54 + 48) + 96LL) + 4968LL, *(unsigned int *)(v54 + 184), v54);
      *(_DWORD *)(v54 + 184) = 0;
      ClearFlagInterlocked((unsigned int *)(v54 + 4), 32);
    }
    *(_DWORD *)(v54 + 156) = 0;
  }
  if ( (*v56 & 0x40) == 0 )
    _InterlockedOr(v56, 0x40u);
  if ( (*(_DWORD *)(v92[1] + 176) & 0x10000000) != 0 )
    NtfsUpdateNormalizedName(a1, v73, v111, (unsigned __int8 *)v84, 0);
  v57 = *(_QWORD *)(v94 + 184);
  v73 = MEMORY[0xFFFFF78000000014];
  v58 = *(_QWORD *)(v57 + 104);
  v59 = *(_WORD *)(v58 + 4);
  if ( (v59 & 7) != 0 )
  {
    _m_prefetchw((const void *)(v58 + 4));
    v60 = *(_WORD *)(v58 + 4);
    do
    {
      v61 = v60;
      v60 = _InterlockedCompareExchange16((volatile signed __int16 *)(v58 + 4), v60 & 0xFFF8, v60);
    }
    while ( v61 != v60 );
    if ( (v60 & 7) != 0 )
    {
      if ( (v60 & 2) != 0 )
        *(_QWORD *)(v57 + 136) = v73;
      if ( (v60 & 4) != 0 )
        *(_QWORD *)(v57 + 144) = v73;
      if ( (v60 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v60 & 6) != 0 || (*(_BYTE *)(v57 + 4) & 0x10) != 0) )
        *(_QWORD *)(v57 + 192) = v73;
    }
  }
  if ( (v59 & 2) == 0 )
    *(_QWORD *)(v57 + 136) = v73;
  if ( (v59 & 4) == 0 )
    *(_QWORD *)(v57 + 144) = v73;
  if ( (v59 & 1) == 0 )
    *(_QWORD *)(v57 + 192) = v73;
  *(_DWORD *)(v57 + 4) |= 0x10u;
  *(_DWORD *)(v57 + 184) |= 0xA0000010;
  v62 = v78;
  if ( (BYTE1(Bcb[1]) & 1) != 0 )
    NtfsReportDirNotify(
      a1,
      v94,
      v78,
      (unsigned __int16 *)P,
      v76,
      0LL,
      ((*(_DWORD *)(v92[1] + 176) & 0x10000000) != 0) + 1,
      2,
      *(_QWORD *)(v94 + 184),
      v92[1]);
LABEL_160:
  NtfsRenameCleanup((__int64)v92);
  if ( v98 )
    ExFreePoolWithTag(v98, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v114[1] )
    ExFreePoolWithTag(v114[1], 0);
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  if ( v84 )
    ExFreePoolWithTag(v84, 0);
  if ( (__int64 *)v120[3] != &v120[7] )
    ExFreePoolWithTag((PVOID)v120[3], 0);
  if ( ((__int64)Bcb[1] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v62 + 160) + 184LL), 0);
  return v83;
}
