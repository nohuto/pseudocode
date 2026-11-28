/*
 * XREFs of ReadIndexBuffer @ 0x140147530
 * Callers:
 *     NtfsRetrieveOtherFileName @ 0x1401453C0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A65F0 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x14000C7C0 (NtfsPerformPrefetch.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     NtfsTxfIdCompareValues @ 0x1400C9970 (NtfsTxfIdCompareValues.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCollateNames @ 0x140146750 (NtfsCollateNames.c)
 *     NtfsCheckIndexBuffer @ 0x140148050 (NtfsCheckIndexBuffer.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsFileCompareValues @ 0x140170840 (NtfsFileCompareValues.c)
 *     NtOfsCollateUlong @ 0x140213C90 (NtOfsCollateUlong.c)
 *     NtOfsCollateSecurityHash @ 0x1402409D0 (NtOfsCollateSecurityHash.c)
 *     NtOfsCollateUlongs @ 0x140249D00 (NtOfsCollateUlongs.c)
 *     DummyCompareValues @ 0x1402838C0 (DummyCompareValues.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028AF7C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14028B35C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x14028D770 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        LARGE_INTEGER FileOffset)
{
  __int64 QuadPart; // rsi
  char v8; // r13
  __int64 v10; // r10
  _DWORD *v11; // r15
  __int64 v12; // r12
  LARGE_INTEGER v13; // rbx
  char v14; // cl
  __int64 v15; // rcx
  unsigned __int64 v16; // r15
  unsigned int v17; // r13d
  __int64 v18; // rdx
  LARGE_INTEGER v19; // rbx
  _QWORD *v20; // r15
  LARGE_INTEGER v21; // r10
  _QWORD *v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rcx
  unsigned int *v26; // rax
  char *i; // r9
  _DWORD *v28; // r8
  __int64 v29; // rdx
  _DWORD *v30; // rcx
  __int64 (__fastcall *v31)(int *, LONGLONG *, __int64); // rax
  __int64 v32; // rbx
  _DWORD *v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 (__fastcall *v37)(); // rax
  __int16 v38; // ax
  __int16 v39; // ax
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 (__fastcall *v44)(); // rax
  unsigned __int16 v45; // ax
  int v46; // eax
  __int64 v47; // r8
  _QWORD *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 (__fastcall *v51)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 (__fastcall *v56)(); // rax
  __int16 v57; // ax
  __int16 v58; // ax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  __int64 v62; // rax
  void *v63; // rax
  __int64 v64; // r8
  __int64 (__fastcall *v65)(int *, LONGLONG *, __int64); // rax
  int v66; // eax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rsi
  int Bcb; // [rsp+20h] [rbp-69h]
  int Bcba; // [rsp+20h] [rbp-69h]
  int Buffer; // [rsp+28h] [rbp-61h]
  int v75[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v76; // [rsp+58h] [rbp-31h]
  LONGLONG v77; // [rsp+60h] [rbp-29h] BYREF
  char *v78; // [rsp+68h] [rbp-21h]
  __int128 v79; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 v80; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v81[6]; // [rsp+82h] [rbp-7h]
  __int64 v82; // [rsp+88h] [rbp-1h]
  LONGLONG v84; // [rsp+E8h] [rbp+5Fh] BYREF
  LONGLONG v85; // [rsp+F0h] [rbp+67h] BYREF
  unsigned int v86; // [rsp+F8h] [rbp+6Fh] BYREF

  v86 = a4;
  QuadPart = FileOffset.QuadPart;
  v8 = a4;
  v10 = a1;
  v11 = 0LL;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    v62 = *(_QWORD *)(a2 + 184);
    if ( *(_DWORD *)(v62 + 8) <= 0xBu || (*(_DWORD *)(v62 + 4) & 0x20100) != 0 )
      v63 = 0LL;
    else
      v63 = &unk_140065070;
    NtfsCreateInternalAttributeStream(a1, a2, 1, 0, (__int64)v63, 0LL);
    v10 = a1;
  }
  if ( (v8 & 1) != 0 )
  {
    a3 = *(_QWORD *)(QuadPart + 32);
    *(_QWORD *)(QuadPart + 24) = (unsigned int)(*(_DWORD *)(QuadPart + 24) - *(_DWORD *)(QuadPart + 8));
  }
  *(_QWORD *)(QuadPart + 32) = a3;
  v12 = *(unsigned int *)(a2 + 736);
  v13.QuadPart = a3 << *(_BYTE *)(a2 + 741);
  if ( HIDWORD(a3) || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    v14 = 1;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    v15 = *(_QWORD *)(a2 + 192);
    v16 = 0LL;
    v17 = 0;
    *(_QWORD *)v75 = -1LL;
    v84 = -1LL;
    v85 = -1LL;
    FileOffset.QuadPart = -1LL;
    v77 = (v13.QuadPart + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
           a2 + 400,
           v77,
           (LONGLONG *)v75,
           &v84,
           &v85,
           (PLONGLONG)&FileOffset,
           0LL,
           0LL) )
    {
      v18 = *(_QWORD *)(a2 + 192);
      if ( FileOffset.QuadPart << *(_BYTE *)(v18 + 488) < 0x10000uLL )
      {
        v16 = (v84 + v77 - FileOffset.QuadPart) << *(_BYTE *)(v18 + 488);
        v17 = FileOffset.LowPart << *(_DWORD *)(v18 + 488);
      }
      else
      {
        v17 = 0x10000;
        v16 = (v13.QuadPart + (unsigned __int16)(v13.QuadPart >> 63)) & 0xFFFFFFFFFFFF0000uLL;
      }
    }
    NtfsPerformPrefetch(*(_FILE_OBJECT **)(a2 + 280), v16, v17);
    v10 = a1;
    v8 = v86;
  }
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v10,
      2,
      328988,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 328988LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v12, 1u, (PVOID *)QuadPart, (PVOID *)(QuadPart + 8)) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329015LL);
  v19 = *(LARGE_INTEGER *)(QuadPart + 8);
  v14 = 0;
  v86 = 0;
  v11 = (_DWORD *)v19.QuadPart;
  *(_QWORD *)(QuadPart + 16) = v19.QuadPart + 24;
  if ( *(_QWORD *)(v19.QuadPart + 16) != a3 )
  {
LABEL_6:
    if ( (v8 & 4) == 0 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1315188, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16000141174LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x141174u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1315188LL);
    }
    v70 = *(_QWORD *)(QuadPart - 40);
    v71 = QuadPart - 64;
    if ( (*(_BYTE *)(v70 + 12) & 2) != 0 )
    {
      if ( !v14 && *v11 == BaadSignature )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, v71, 0LL, v70);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141147u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315143LL);
      }
      NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, v71, 0LL, v70);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141153u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315155LL);
    }
    if ( !v14 && *v11 == BaadSignature )
    {
      NtfsAttachCorruption_IndexSubtree(a1, v70, 1315168, 0, a2, v70);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x24B00141160LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141160u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315168LL);
    }
    NtfsAttachCorruption_IndexSubtree(a1, v70, 1315177, 0, a2, v70);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15F00141169LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141169u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315177LL);
  }
  v20 = (_QWORD *)(QuadPart + 40);
  if ( ((v8 & 2) == 0 || *(_QWORD *)(v19.QuadPart + 8) == *v20)
    && !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsCheckIndexBuffer)(
                           a2,
                           (LARGE_INTEGER)v19.QuadPart,
                           &v86) )
  {
    v14 = 0;
    v11 = (_DWORD *)v19.QuadPart;
    if ( v86 >= 0x2C && v86 > *(_DWORD *)(v19.QuadPart + 24) + 24 )
    {
      v69 = QuadPart - 64;
      if ( (v8 & 4) == 0 )
        v69 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, Bcb, a2, 0LL, QuadPart, v69, *(_QWORD *)(QuadPart + 8) + v86);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141181u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315201LL);
    }
    goto LABEL_6;
  }
  if ( (v8 & 2) != 0 )
  {
    v21 = v19;
    if ( *(_QWORD *)(v19.QuadPart + 8) != *v20 )
      goto LABEL_24;
  }
  LODWORD(v76) = 0;
  LODWORD(v78) = 0;
  *(_QWORD *)v75 = 0LL;
  v77 = 0LL;
  if ( (v8 & 4) == 0 || (v23 = (_QWORD *)(QuadPart - 64), !*(_QWORD *)(QuadPart - 64)) )
  {
    *(_QWORD *)(QuadPart + 48) = 0LL;
LABEL_30:
    v23 = 0LL;
    goto LABEL_31;
  }
  v47 = *(_QWORD *)(QuadPart - 40);
  if ( v47 == *(_QWORD *)(QuadPart - 48) + **(unsigned int **)(QuadPart - 48) )
  {
    v48 = *(_QWORD **)(QuadPart - 16);
    if ( !v48 || !*v48 )
      v48 = 0LL;
  }
  else
  {
    v48 = (_QWORD *)(QuadPart - 64);
  }
  *(_QWORD *)(QuadPart + 48) = v48;
  if ( (*(_BYTE *)(v47 + 12) & 2) != 0 )
  {
    v23 = *(_QWORD **)(QuadPart - 8);
    if ( !v23 || !*v23 )
      goto LABEL_30;
  }
LABEL_31:
  v21 = v19;
  *(_QWORD *)(QuadPart + 56) = v23;
  v24 = *(_QWORD *)(QuadPart + 16) + **(unsigned int **)(QuadPart + 16);
  if ( (*(_BYTE *)(v24 + 12) & 2) == 0 )
  {
    v25 = *(_QWORD *)(QuadPart + 48);
    FileOffset = v19;
    if ( !v25 )
      goto LABEL_42;
    v26 = *(unsigned int **)(v25 + 16);
    FileOffset = v19;
    for ( i = (char *)v26 + *v26; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
    {
      if ( &i[*((unsigned __int16 *)i + 4)] == *(char **)(v25 + 24) )
        goto LABEL_38;
    }
    i = 0LL;
LABEL_38:
    v28 = (_DWORD *)(v24 + 16);
    if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 688);
      v30 = i + 16;
      v76 = v24 + 16;
      v75[0] = *(unsigned __int16 *)(v24 + 10);
      v78 = i + 16;
      LODWORD(v77) = *((unsigned __int16 *)i + 5);
      v31 = *(__int64 (__fastcall **)(int *, LONGLONG *, __int64))(a2 + 680);
      if ( (char *)v31 == (char *)NtOfsCollateUlong )
      {
        if ( *v28 > *v30 || *v28 >= *v30 )
          goto LABEL_42;
      }
      else
      {
        if ( (char *)v31 == (char *)NtOfsCollateUlongs )
        {
          v61 = NtOfsCollateUlongs(v75, &v77, v29);
        }
        else if ( (char *)v31 == (char *)NtOfsCollateSecurityHash )
        {
          v61 = NtOfsCollateSecurityHash(v75, &v77, v29);
        }
        else
        {
          v61 = v31(v75, &v77, v29);
        }
        if ( v61 != -1 )
          goto LABEL_42;
      }
      NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 48));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411FFu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315327LL);
    }
    v41 = *(_QWORD *)(a2 + 192);
    LOBYTE(Buffer) = 1;
    v42 = *(unsigned int *)(v41 + 780);
    v43 = *(_QWORD *)(v41 + 784);
    v44 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
    if ( (char *)v44 == (char *)NtfsFileCompareValues )
    {
      v45 = 2 * *(unsigned __int8 *)(v24 + 80);
      *(_DWORD *)&v81[2] = 0;
      *(_WORD *)v81 = v45;
      v80 = v45;
      v79 = 0LL;
      v82 = v24 + 82;
      WORD1(v79) = 2 * (unsigned __int8)i[80];
      LOWORD(v79) = WORD1(v79);
      *((_QWORD *)&v79 + 1) = i + 82;
      v46 = NtfsCollateNames(v43, v42, &v80, (unsigned __int16 *)&v79, 0xFFFFFFFF, 1);
    }
    else
    {
      v46 = ((__int64 (__fastcall *)(__int64, __int64, _DWORD *, char *, int, int))v44)(v43, v42, v28, i, -1, Buffer);
    }
    if ( v46 == -1 )
    {
      NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 48));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14121Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315356LL);
    }
LABEL_42:
    while ( 1 )
    {
      v32 = v24 + *(unsigned __int16 *)(v24 + 8);
      if ( (*(_BYTE *)(v32 + 12) & 2) != 0 )
        break;
      v33 = (_DWORD *)(v32 + 16);
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v50 = *(_QWORD *)(a2 + 688);
        v76 = v32 + 16;
        v75[0] = *(unsigned __int16 *)(v32 + 10);
        v78 = (char *)(v24 + 16);
        LODWORD(v77) = *(unsigned __int16 *)(v24 + 10);
        v51 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a2 + 680);
        if ( v51 == NtOfsCollateUlong )
        {
          if ( *v33 < *(_DWORD *)(v24 + 16) )
            goto LABEL_124;
        }
        else
        {
          if ( v51 == NtOfsCollateSecurityHash )
          {
            v60 = NtOfsCollateSecurityHash(v75, &v77, v50);
          }
          else if ( v51 == NtOfsCollateUlongs )
          {
            v60 = NtOfsCollateUlongs(v75, &v77, v50);
          }
          else
          {
            v60 = ((__int64 (__fastcall *)(int *, LONGLONG *, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD)))v51)(
                    v75,
                    &v77,
                    v50,
                    NtOfsCollateSecurityHash);
          }
          if ( v60 == -1 )
          {
LABEL_124:
            v67 = a5;
            if ( (v8 & 4) == 0 )
              v67 = 0LL;
            NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v67, QuadPart, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141286u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315462LL);
          }
        }
      }
      else
      {
        v34 = *(_QWORD *)(a2 + 192);
        LOBYTE(Buffer) = 1;
        v35 = *(unsigned int *)(v34 + 780);
        v36 = *(_QWORD *)(v34 + 784);
        v37 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
        if ( (char *)v37 == (char *)NtfsFileCompareValues )
        {
          v38 = 2 * *(unsigned __int8 *)(v32 + 80);
          DWORD1(v79) = 0;
          WORD1(v79) = v38;
          LOWORD(v79) = v38;
          *((_QWORD *)&v79 + 1) = v32 + 82;
          v39 = *(unsigned __int8 *)(v24 + 80);
          *(_WORD *)&v81[4] = 0;
          *(_DWORD *)v81 = (unsigned __int16)(2 * v39);
          v80 = 2 * v39;
          v82 = v24 + 82;
          v40 = NtfsCollateNames(v36, v35, (unsigned __int16 *)&v79, &v80, 0xFFFFFFFF, 1);
        }
        else
        {
          v40 = ((__int64 (__fastcall *)(__int64, __int64, _DWORD *, __int64, int, int))v37)(
                  v36,
                  v35,
                  v33,
                  v24,
                  -1,
                  Buffer);
        }
        if ( v40 == -1 )
        {
          v68 = a5;
          if ( (v8 & 4) == 0 )
            v68 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v68, QuadPart, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412A3u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315491LL);
        }
      }
      v24 = v32;
    }
    v49 = *(_QWORD *)(QuadPart + 56);
    if ( v49 )
    {
      v52 = *(_QWORD *)(v49 + 24);
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v76 = v24 + 16;
        v64 = *(_QWORD *)(a2 + 688);
        v75[0] = *(unsigned __int16 *)(v24 + 10);
        v78 = (char *)(v52 + 16);
        LODWORD(v77) = *(unsigned __int16 *)(v52 + 10);
        v65 = *(__int64 (__fastcall **)(int *, LONGLONG *, __int64))(a2 + 680);
        if ( (char *)v65 == (char *)NtOfsCollateUlong )
          v66 = NtOfsCollateUlong(v75, &v77, v64);
        else
          v66 = v65(v75, &v77, v64);
        if ( v66 == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 56));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141248u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315400LL);
        }
      }
      else
      {
        v53 = *(_QWORD *)(a2 + 192);
        LOBYTE(Buffer) = 1;
        v54 = *(unsigned int *)(v53 + 780);
        v55 = *(_QWORD *)(v53 + 784);
        v56 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
        if ( (char *)v56 == (char *)NtfsFileCompareValues )
        {
          v57 = 2 * *(unsigned __int8 *)(v24 + 80);
          DWORD1(v79) = 0;
          WORD1(v79) = v57;
          LOWORD(v79) = v57;
          *((_QWORD *)&v79 + 1) = v24 + 82;
          v58 = *(unsigned __int8 *)(v52 + 80);
          *(_WORD *)&v81[4] = 0;
          *(_DWORD *)v81 = (unsigned __int16)(2 * v58);
          v80 = 2 * v58;
          v82 = v52 + 82;
          v59 = NtfsCollateNames(v55, v54, (unsigned __int16 *)&v79, &v80, 1u, 1);
        }
        else
        {
          v59 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, int, int))v56)(
                  v55,
                  v54,
                  v24 + 16,
                  v52,
                  1,
                  Buffer);
        }
        if ( v59 == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcba, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 56));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141265u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315429LL);
        }
      }
    }
    v21 = FileOffset;
  }
LABEL_24:
  if ( (v8 & 1) == 0 )
  {
    *(_QWORD *)(QuadPart + 24) = *(_QWORD *)(QuadPart + 16) + **(unsigned int **)(QuadPart + 16);
    *(_QWORD *)(QuadPart + 40) = *(_QWORD *)(v21.QuadPart + 8);
    return 1;
  }
  if ( *(_QWORD *)(v21.QuadPart + 8) == *(_QWORD *)(QuadPart + 40) )
  {
    *(_QWORD *)(QuadPart + 24) += *(_QWORD *)(QuadPart + 8);
    return 1;
  }
  if ( *(_QWORD *)QuadPart )
  {
    CcUnpinData(*(PVOID *)QuadPart);
    *(_QWORD *)QuadPart = 0LL;
  }
  return 0;
}
