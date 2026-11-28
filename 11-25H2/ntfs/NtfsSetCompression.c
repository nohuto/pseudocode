/*
 * XREFs of NtfsSetCompression @ 0x14021EBC4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsDeletePreciseReservation @ 0x1400BD320 (NtfsDeletePreciseReservation.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148710 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateDiskFullContext @ 0x140171C84 (NtfsAllocateDiskFullContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBDEC (NtfsFlushStreamThroughCache.c)
 *     NtfsEnforceReservation @ 0x14021F9FC (NtfsEnforceReservation.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsTelemetryCompression @ 0x14022074C (NtfsTelemetryCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x14025EA90 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int16 *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r12
  int v11; // eax
  __int16 v12; // cx
  __int64 v13; // rbx
  BOOLEAN v14; // r15
  unsigned int i; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // al
  __int64 v19; // rcx
  int v20; // ecx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  DWORD v24; // ecx
  __int16 v25; // bx
  int v26; // ebx
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int j; // eax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // r9
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rbx
  int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  unsigned int k; // eax
  _QWORD *v46; // rax
  __int64 v47; // rdx
  int Timeout; // [rsp+20h] [rbp-B8h]
  int v49; // [rsp+28h] [rbp-B0h]
  __int64 v50; // [rsp+48h] [rbp-90h]
  __int64 v51; // [rsp+50h] [rbp-88h]
  LARGE_INTEGER v52; // [rsp+58h] [rbp-80h] BYREF
  unsigned int v53; // [rsp+60h] [rbp-78h]
  unsigned int v54; // [rsp+64h] [rbp-74h]
  __int64 v55; // [rsp+68h] [rbp-70h]
  __int64 v56; // [rsp+70h] [rbp-68h]
  __int64 v57; // [rsp+78h] [rbp-60h]
  __int64 v58; // [rsp+80h] [rbp-58h]
  __int64 v59; // [rsp+88h] [rbp-50h]
  _FILE_OBJECT *v60; // [rsp+90h] [rbp-48h]
  char v61; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v62; // [rsp+F0h] [rbp+18h]
  unsigned int v63; // [rsp+F8h] [rbp+20h]

  v52.QuadPart = 0LL;
  LOWORD(v63) = 0;
  v61 = 0;
  v58 = 0LL;
  v57 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v55 = v4 - 72;
  v5 = *(_QWORD *)(v4 + 48);
  v62 = v5;
  v6 = *(__int16 **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121984u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v44 = 1186181;
    goto LABEL_198;
  }
  v7 = *(_QWORD *)(v5 + 24);
  v59 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v5 + 32);
    v50 = v8;
    v9 = *(_QWORD *)(v7 + 192);
    v51 = v9;
    v10 = *(_QWORD *)(v7 + 184);
    v56 = v10;
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v9 = 0LL;
    v51 = 0LL;
    v8 = 0LL;
    v50 = 0LL;
    v10 = 0LL;
    v56 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 || (*(_DWORD *)(v10 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121993u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v44 = 1186196;
    goto LABEL_198;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v41 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x12199Du);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v43 = 1186206;
LABEL_187:
    NtfsStatusTraceAndDebugInternal(0LL, v41, v43);
    return v41;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1219A9u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v44 = 1186218;
    goto LABEL_198;
  }
  v12 = *v6;
  if ( !v12 )
    goto LABEL_11;
  if ( (dword_140099978 & 0x400) != 0 )
  {
    v41 = -1073740762;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000426, 0x1219B6u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v43 = 1186231;
    goto LABEL_187;
  }
  if ( (unsigned __int16)(v12 - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1219CBu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v44 = 1186252;
LABEL_198:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v44);
    return 3221225485LL;
  }
  v63 = 1;
  if ( !*(_BYTE *)(v9 + 776) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x1219C5u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1219C6u);
    return 3221225488LL;
  }
LABEL_11:
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v41 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1219D6u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v43 = 1186263;
    goto LABEL_187;
  }
  if ( !*(_QWORD *)(v7 + 16) )
    goto LABEL_24;
  v13 = 0LL;
  v14 = 0;
  if ( *(_WORD *)v10 == 1794 )
  {
    v13 = v10;
  }
  else if ( *(_QWORD *)(v10 + 16) )
  {
    v13 = *(_QWORD *)(v10 + 184);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v13 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 2160LL)) )
    {
      if ( v14 )
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v13 + 96) + 1432LL), Executive, 0, 0, 0LL);
      goto LABEL_17;
    }
    if ( v14 )
      break;
LABEL_17:
    v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 112), 1u);
    if ( !v14 )
      goto LABEL_23;
  }
  v53 = 0;
  for ( i = 0; ; ++i )
  {
    v53 = i;
    if ( i >= 2 )
      break;
    v16 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v16 || v16 == v10 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v10;
      break;
    }
  }
LABEL_23:
  v61 = 1;
  v5 = v62;
  v8 = v50;
LABEL_24:
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v17 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL);
  if ( v17 && (*(_DWORD *)(v17 + 4) & 1) != 0 )
    goto LABEL_51;
  v18 = 0;
  if ( *(_QWORD *)(a1 + 392) || v8 && (v19 = *(_QWORD *)(v8 + 80)) != 0 && *(_QWORD *)(v19 + 8) && *(_QWORD *)(v19 + 56) )
    v18 = 1;
  if ( v18 )
  {
LABEL_51:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190056, 0x1219F1u);
    LODWORD(v62) = -1072103338;
    goto LABEL_47;
  }
  v20 = *(_DWORD *)(v7 + 512);
  if ( (v20 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x1219F6u);
    LODWORD(v62) = -1073741431;
    goto LABEL_47;
  }
  if ( (v20 & 0x10000) != 0 )
  {
    v63 = -1073741202;
    goto LABEL_105;
  }
  if ( (v20 & 0x1000000) != 0 )
  {
    v63 = -1073741816;
LABEL_105:
    if ( NtfsStatusDebugFlags )
    {
      v27 = 1186299;
LABEL_107:
      NtfsStatusTraceAndDebugInternal(0LL, v63, v27);
    }
LABEL_108:
    LODWORD(v62) = v63;
    goto LABEL_47;
  }
  if ( _bittest16((const signed __int16 *)(v7 + 460), 0xEu) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_112:
      LODWORD(v62) = -1073741808;
      goto LABEL_47;
    }
    v28 = 1186311;
LABEL_111:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v28);
    goto LABEL_112;
  }
  v21 = *(_QWORD *)(v5 + 24);
  if ( v21 && (*(_BYTE *)(v21 + 7) & 0xF0u) >= 0x40 )
    v22 = *(_DWORD *)(v21 + 104);
  else
    v22 = 0;
  if ( v22 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004C7, 0x121A14u);
    LODWORD(v62) = -1073740601;
    goto LABEL_47;
  }
  if ( (v20 & 0x400000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_112;
    v28 = 1186333;
    goto LABEL_111;
  }
  if ( *(_DWORD *)(v7 + 256) == 160 && !*(_DWORD *)(v7 + 736) )
    NtfsUpdateIndexScbFromAttribute(a1, v7, 0LL, 0);
  if ( (unsigned __int16)(*(_WORD *)v7 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v63 | *(_WORD *)(v7 + 460) & 0xFF00);
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(v7 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v7, 0LL);
  LODWORD(v62) = NtfsEnforceReservation(a1);
  if ( (int)v62 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v62 < 0xFFFFFFED
      && (_DWORD)v62 != -1073741802
      && (_DWORD)v62 != -1073741807
      && (unsigned int)(v62 + 2147483643) > 1
      && (_DWORD)v62 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v62, 0x121A4Cu);
    }
    goto LABEL_47;
  }
  v23 = v55;
  v24 = *(_DWORD *)(v55 + 8);
  if ( v24 != -1 )
  {
    if ( (_WORD)v63 )
      goto LABEL_69;
    if ( (*(_DWORD *)(v7 + 200) & 0x80000) != 0 )
    {
      ClearFlagInterlocked((unsigned int *)(v7 + 200), 0x80000);
      v23 = v55;
      *(_DWORD *)(v55 + 8) = 0;
      *(_DWORD *)(v23 + 16) = 0;
      v24 = 0;
    }
    if ( *(_BYTE *)(v7 + 460) )
      goto LABEL_69;
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(v7 + 512) & 0x40000) != 0 )
    goto LABEL_46;
  v25 = v63;
  if ( (unsigned __int8)*(_WORD *)(v7 + 460) == (_WORD)v63 )
    goto LABEL_46;
  if ( (_WORD)v63 )
  {
    if ( !*(_QWORD *)(v7 + 280) )
      NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
    NtfsChangeAttributeCompression(a1, v25 | *(_WORD *)(v7 + 460) & 0xFF00);
    *(_QWORD *)(v7 + 464) = *(_QWORD *)(v7 + 40);
    SetFlagInterlocked((unsigned int *)(v7 + 200), 0x80000u);
  }
  else
  {
    ClearFlagInterlocked((unsigned int *)(v7 + 200), 0x80000);
  }
  *(_DWORD *)(v7 + 512) |= 0x40000u;
  v23 = v55;
  *(_DWORD *)(v55 + 8) = 0;
  *(_DWORD *)(v23 + 16) = 0;
  v24 = 0;
LABEL_69:
  v52.LowPart = v24;
  v52.HighPart = *(_DWORD *)(v23 + 16);
  if ( *(_DWORD *)(v23 + 24) > 5u )
  {
    NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v7 + 32), 0x27600121AD5LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x121AD6u);
    LODWORD(v62) = -1073741697;
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(v7 + 200) & 8) != 0 )
  {
LABEL_73:
    if ( (_WORD)v63 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompression(v51, v50 + 16, v58, v57);
    if ( (_WORD)v63 )
      goto LABEL_46;
    if ( !v61 && *(_QWORD *)(v7 + 16) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v10, 1u) )
      {
        v54 = 0;
        for ( j = 0; ; ++j )
        {
          v54 = j;
          if ( j >= 2 )
            break;
          v30 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v30 || v30 == v10 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v10;
            break;
          }
        }
      }
      v61 = 1;
    }
    NtfsAcquireExclusiveScbEx(a1, v7, 0);
    v31 = *(_DWORD *)(v7 + 512);
    if ( (v31 & 0x10000) != 0 )
    {
      v63 = -1073741202;
    }
    else
    {
      if ( (v31 & 0x1000000) == 0 )
      {
        if ( (*(_DWORD *)(v7 + 200) & 8) == 0 )
        {
          v32 = -*(_DWORD *)(v7 + 452) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v7 + 452) - 1);
          if ( v32 < *(_QWORD *)(v7 + 24) )
            NtfsDeleteAllocation(
              a1,
              *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
              (struct _CC_FILE_SIZES *)v7,
              v32 >> *(_BYTE *)(v51 + 488),
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
          if ( *(__int16 *)(v7 + 460) < 0 )
          {
            v33 = *(_QWORD *)(v7 + 464);
            if ( v33 <= *(_QWORD *)(v7 + 40) )
              v33 = *(_QWORD *)(v7 + 40);
            v34 = -*(_DWORD *)(v7 + 452) & (unsigned __int64)(*(_DWORD *)(v7 + 452) - 1 + v33);
            v35 = *(_QWORD *)(v7 + 24);
            if ( v34 < v35 )
            {
              v60 = *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL);
              NtfsDeleteAllocation(
                a1,
                v60,
                (struct _CC_FILE_SIZES *)v7,
                v34 >> *(_BYTE *)(v51 + 488),
                (v35 >> *(_BYTE *)(v51 + 488)) - 1,
                1,
                1);
            }
          }
          if ( (*(_DWORD *)(v7 + 200) & 0x10) != 0 )
          {
            v36 = *(_QWORD *)(v7 + 184);
            v37 = *(_QWORD *)(v7 + 472);
            if ( *(_QWORD *)(v36 + 160) != v37 )
            {
              *(_QWORD *)(v36 + 160) = v37;
              *(_DWORD *)(*(_QWORD *)(v7 + 184) + 184LL) |= 0x40000000u;
            }
          }
          SetFlagInterlocked((unsigned int *)(v7 + 200), 1u);
        }
        NtfsChangeAttributeCompression(a1, *(_WORD *)(v7 + 460) & 0xFF00);
        *(_QWORD *)(v7 + 464) = 0LL;
        if ( *(_QWORD *)(v7 + 616) )
        {
          if ( *(__int16 *)(v7 + 460) < 0 )
            NtfsDeletePreciseReservation(v7);
          else
            NtfsDeleteReservedBitmap(v7);
        }
        *(_DWORD *)(v7 + 512) &= ~0x40000u;
LABEL_46:
        LODWORD(v62) = 0;
        goto LABEL_47;
      }
      v63 = -1073741816;
    }
    if ( NtfsStatusDebugFlags )
    {
      v27 = 1186594;
      goto LABEL_107;
    }
    goto LABEL_108;
  }
  v58 = *(_QWORD *)(v7 + 472);
  NtfsReleaseAllResources(a1);
  v61 = 0;
  LOBYTE(v49) = 1;
  LOBYTE(Timeout) = 1;
  v26 = NtfsFlushStreamThroughCache(a1, a2, v7, &v52, Timeout, v49, &v61);
  LODWORD(v62) = v26;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  if ( v26 >= 0 )
  {
    v57 = *(_QWORD *)(v7 + 472);
    goto LABEL_73;
  }
LABEL_47:
  if ( *(_DWORD *)(v55 + 8) != -1 )
  {
    if ( *(_BYTE *)(v7 + 460) )
      SetFlagInterlocked((unsigned int *)(v7 + 200), 0x80000u);
    *(_DWORD *)(v7 + 512) &= ~0x40000u;
  }
  if ( v61 )
  {
    v38 = 0LL;
    v39 = 2LL;
    while ( (unsigned int)v38 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v38 + 40) == v10 )
        goto LABEL_164;
      v38 = (unsigned int)(v38 + 1);
    }
    if ( a1 && *(_DWORD *)(a1 + 24) )
    {
      for ( k = 0; k < 2; ++k )
      {
        v47 = *(_QWORD *)(a1 + 8LL * k + 40);
        if ( !v47 || v47 == v10 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v10;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v38, v10);
      if ( a1 )
      {
        v46 = (_QWORD *)(a1 + 40);
        do
        {
          if ( *v46 == v10 )
            *v46 = 0LL;
          ++v46;
          --v39;
        }
        while ( v39 );
      }
    }
  }
LABEL_164:
  v40 = v62;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v62
    && (_DWORD)v62 != 294
    && (unsigned int)(v62 - 298) > 1
    && (unsigned int)v62 < 0xFFFFFFED
    && (_DWORD)v62 != -1073741608
    && (_DWORD)v62 != -1073741802
    && (_DWORD)v62 != -1073741807
    && (unsigned int)(v62 + 2147483643) > 1
    && (_DWORD)v62 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v62, 0x121C3Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v40, a2 != 0, v40 >= 0);
  v41 = v62;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v62
    && (_DWORD)v62 != 294
    && (unsigned int)(v62 - 298) > 1
    && (unsigned int)v62 < 0xFFFFFFED
    && (_DWORD)v62 != -1073741608
    && (_DWORD)v62 != -1073741802
    && (_DWORD)v62 != -1073741807
    && (unsigned int)(v62 + 2147483643) > 1
    && (_DWORD)v62 != 259 )
  {
    v43 = 1186880;
    goto LABEL_187;
  }
  return v41;
}
