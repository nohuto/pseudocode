/*
 * XREFs of ReadIndexBuffer
 * Callers:
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     NtfsRetrieveOtherFileName
 *     NtfsUpdateFileNameInIndex
 *     NtOfsFindRecord
 *     NtOfsUpdateRecord
 * Callees:
 *     _guard_dispatch_icall
 *     DummyCompareValues
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfo_IndexSort
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckIndexBuffer
 *     NtfsCollateNames
 *     NtfsCreateInternalAttributeStream
 *     NtfsFileCompareValues
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPerformPrefetch
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTxfIdCompareValues
 *     NtOfsCollateSecurityHash
 *     NtOfsCollateUlong
 *     NtOfsCollateUlongs
 */

char __fastcall ReadIndexBuffer(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        LARGE_INTEGER FileOffset)
{
  __int64 QuadPart; // rsi
  char v8; // r13
  _LIST_ENTRY *v10; // r10
  _DWORD *v11; // r15
  __int64 v12; // r12
  LARGE_INTEGER v13; // rbx
  char v14; // cl
  __int64 v15; // rcx
  unsigned __int64 v16; // r15
  unsigned int v17; // r13d
  __int64 v18; // rdx
  __int64 v19; // rbx
  _QWORD *v20; // r15
  LARGE_INTEGER v21; // r10
  _QWORD *v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rcx
  unsigned int *v26; // rax
  __int64 i; // r9
  _DWORD *v28; // r8
  __int64 v29; // rdx
  _DWORD *v30; // rcx
  __int64 (__fastcall *v31)(int *, LONGLONG *, __int64); // rax
  __int64 (__fastcall *v32)(__int64, __int64); // r9
  __int64 v33; // rbx
  _DWORD *v34; // r8
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 (__fastcall *v38)(); // rax
  __int16 v39; // ax
  __int16 v40; // ax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 (__fastcall *v47)(); // rax
  unsigned __int16 v48; // ax
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r9
  __int64 v52; // r8
  _QWORD *v53; // rax
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 (__fastcall *v56)(int *, LONGLONG *, __int64, __int64 (__fastcall *)(__int64, __int64)); // rax
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 (__fastcall *v61)(); // rax
  __int16 v62; // ax
  __int16 v63; // ax
  int v64; // eax
  __int64 v65; // rdx
  __int64 v66; // r9
  int v67; // eax
  int v68; // eax
  __int64 v69; // rax
  void *v70; // rax
  __int64 v71; // r8
  __int64 (__fastcall *v72)(__int64, __int64); // rax
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // rax
  _QWORD *v78; // rax
  unsigned __int64 v79; // rdx
  _QWORD *v80; // rsi
  int Bcb; // [rsp+20h] [rbp-69h]
  int Bcba; // [rsp+20h] [rbp-69h]
  int v83[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v84; // [rsp+58h] [rbp-31h]
  LONGLONG v85; // [rsp+60h] [rbp-29h] BYREF
  __int64 v86; // [rsp+68h] [rbp-21h]
  __int128 v87; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 v88; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v89[6]; // [rsp+82h] [rbp-7h]
  __int64 v90; // [rsp+88h] [rbp-1h]
  LONGLONG v92; // [rsp+E8h] [rbp+5Fh] BYREF
  LONGLONG v93; // [rsp+F0h] [rbp+67h] BYREF
  unsigned int v94; // [rsp+F8h] [rbp+6Fh] BYREF

  v94 = a4;
  QuadPart = FileOffset.QuadPart;
  v8 = a4;
  v10 = a1;
  v11 = 0LL;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    v69 = *(_QWORD *)(a2 + 184);
    if ( *(_DWORD *)(v69 + 8) <= 0xBu || (*(_DWORD *)(v69 + 4) & 0x20100) != 0 )
    {
      v70 = 0LL;
    }
    else
    {
      v70 = &unk_140065070;
    }
    NtfsCreateInternalAttributeStream(a1, (_CC_FILE_SIZES *)a2, 1, 0, (__int64)v70, 0LL);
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
  if ( (HIDWORD(v10->Flink) & 0x2000000) != 0 )
  {
    v15 = *(_QWORD *)(a2 + 192);
    v16 = 0LL;
    v17 = 0;
    *(_QWORD *)v83 = -1LL;
    v92 = -1LL;
    v93 = -1LL;
    FileOffset.QuadPart = -1LL;
    v85 = (v13.QuadPart + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(
           a2 + 400,
           v85,
           (LONGLONG *)v83,
           &v92,
           &v93,
           (PLONGLONG)&FileOffset,
           0LL,
           0LL) )
    {
      v18 = *(_QWORD *)(a2 + 192);
      if ( FileOffset.QuadPart << *(_BYTE *)(v18 + 488) < 0x10000uLL )
      {
        v16 = (v92 + v85 - FileOffset.QuadPart) << *(_BYTE *)(v18 + 488);
        v17 = FileOffset.LowPart << *(_DWORD *)(v18 + 488);
      }
      else
      {
        v17 = 0x10000;
        v16 = (v13.QuadPart + (unsigned __int16)(v13.QuadPart >> 63)) & 0xFFFFFFFFFFFF0000uLL;
      }
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(a2 + 280), v16, v17);
    v10 = a1;
    v8 = v94;
  }
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)v10,
      2,
      0x620005051CLL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x5051Cu);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_LIST_ENTRY **)(a2 + 184),
      328988LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 280), &FileOffset, v12, 1u, (PVOID *)QuadPart, (PVOID *)(QuadPart + 8)) )
  {
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329015LL);
  }
  v19 = *(_QWORD *)(QuadPart + 8);
  v14 = 0;
  v94 = 0;
  v11 = (_DWORD *)v19;
  *(_QWORD *)(QuadPart + 16) = v19 + 24;
  if ( *(_QWORD *)(v19 + 16) != a3 )
  {
LABEL_6:
    if ( (v8 & 4) == 0 )
    {
      NtfsAttachCorruptionSimple((__int64)a1, 2u, 2, 0x16000141174LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x16000141174LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x141174u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1315188LL);
    }
    v79 = *(_QWORD *)(QuadPart - 40);
    v80 = (_QWORD *)(QuadPart - 64);
    if ( (*(_BYTE *)(v79 + 12) & 2) != 0 )
    {
      if ( !v14 && *v11 == BaadSignature )
      {
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          v79,
          (_LIST_ENTRY *)0x24A00141147LL,
          0,
          Bcb,
          a2,
          0LL,
          v80,
          0LL,
          v79);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141147u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_LIST_ENTRY **)(a2 + 184),
          1315143LL);
      }
      NtfsAttachRepairInfo_IndexOffset((__int64)a1, v79, (_LIST_ENTRY *)0x15E00141153LL, 0, Bcb, a2, 0LL, v80, 0LL, v79);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141153u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1315155LL);
    }
    if ( !v14 && *v11 == BaadSignature )
    {
      NtfsAttachCorruption_IndexSubtree((__int64)a1, v79, 0x24B00141160LL, 0, a2, v79);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x24B00141160LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141160u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1315168LL);
    }
    NtfsAttachCorruption_IndexSubtree((__int64)a1, v79, 0x15F00141169LL, 0, a2, v79);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x15F00141169LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141169u);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_LIST_ENTRY **)(a2 + 184),
      1315177LL);
  }
  v20 = (_QWORD *)(QuadPart + 40);
  if ( ((v8 & 2) == 0 || *(_QWORD *)(v19 + 8) == *v20) && !NtfsCheckIndexBuffer(a2, v19, &v94) )
  {
    v14 = 0;
    v11 = (_DWORD *)v19;
    if ( v94 >= 0x2C && v94 > *(_DWORD *)(v19 + 24) + 24 )
    {
      v78 = (_QWORD *)(QuadPart - 64);
      if ( (v8 & 4) == 0 )
      {
        v78 = 0LL;
      }
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        v94,
        (_LIST_ENTRY *)0x16100141181LL,
        0,
        Bcb,
        a2,
        0LL,
        (_QWORD *)QuadPart,
        v78,
        *(_QWORD *)(QuadPart + 8) + v94);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141181u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1315201LL);
    }
    goto LABEL_6;
  }
  if ( (v8 & 2) != 0 )
  {
    v21.QuadPart = v19;
    if ( *(_QWORD *)(v19 + 8) != *v20 )
    {
      goto LABEL_24;
    }
  }
  LODWORD(v84) = 0;
  LODWORD(v86) = 0;
  *(_QWORD *)v83 = 0LL;
  v85 = 0LL;
  if ( (v8 & 4) == 0 || (v23 = (_QWORD *)(QuadPart - 64), !*(_QWORD *)(QuadPart - 64)) )
  {
    *(_QWORD *)(QuadPart + 48) = 0LL;
LABEL_30:
    v23 = 0LL;
    goto LABEL_31;
  }
  v52 = *(_QWORD *)(QuadPart - 40);
  if ( v52 == *(_QWORD *)(QuadPart - 48) + **(unsigned int **)(QuadPart - 48) )
  {
    v53 = *(_QWORD **)(QuadPart - 16);
    if ( !v53 || !*v53 )
    {
      v53 = 0LL;
    }
  }
  else
  {
    v53 = (_QWORD *)(QuadPart - 64);
  }
  *(_QWORD *)(QuadPart + 48) = v53;
  if ( (*(_BYTE *)(v52 + 12) & 2) != 0 )
  {
    v23 = *(_QWORD **)(QuadPart - 8);
    if ( !v23 || !*v23 )
    {
      goto LABEL_30;
    }
  }
LABEL_31:
  v21.QuadPart = v19;
  *(_QWORD *)(QuadPart + 56) = v23;
  v24 = *(_QWORD *)(QuadPart + 16) + **(unsigned int **)(QuadPart + 16);
  if ( (*(_BYTE *)(v24 + 12) & 2) == 0 )
  {
    v25 = *(_QWORD *)(QuadPart + 48);
    FileOffset.QuadPart = v19;
    if ( !v25 )
    {
      goto LABEL_42;
    }
    v26 = *(unsigned int **)(v25 + 16);
    FileOffset.QuadPart = v19;
    for ( i = (__int64)v26 + *v26; (*(_BYTE *)(i + 12) & 2) == 0; i += *(unsigned __int16 *)(i + 8) )
    {
      if ( i + *(unsigned __int16 *)(i + 8) == *(_QWORD *)(v25 + 24) )
      {
        goto LABEL_38;
      }
    }
    i = 0LL;
LABEL_38:
    v28 = (_DWORD *)(v24 + 16);
    if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 688);
      v30 = (_DWORD *)(i + 16);
      v84 = v24 + 16;
      v83[0] = *(unsigned __int16 *)(v24 + 10);
      v86 = i + 16;
      LODWORD(v85) = *(unsigned __int16 *)(i + 10);
      v31 = *(__int64 (__fastcall **)(int *, LONGLONG *, __int64))(a2 + 680);
      if ( (char *)v31 == (char *)NtOfsCollateUlong )
      {
        if ( *v28 > *v30 || *v28 >= *v30 )
        {
          goto LABEL_42;
        }
      }
      else
      {
        if ( (char *)v31 == (char *)NtOfsCollateUlongs )
        {
          v68 = NtOfsCollateUlongs((unsigned int *)v83, (unsigned int *)&v85);
        }
        else if ( (char *)v31 == (char *)NtOfsCollateSecurityHash )
        {
          v68 = NtOfsCollateSecurityHash((__int64)v83, (__int64)&v85);
        }
        else
        {
          v68 = v31(v83, &v85, v29);
        }
        if ( v68 != -1 )
        {
          goto LABEL_42;
        }
      }
      NtfsAttachRepairInfo_IndexSort(
        (__int64)a1,
        v29,
        (_LIST_ENTRY *)0x17B001411FFLL,
        i,
        Bcb,
        a2,
        a5,
        QuadPart,
        *(_QWORD **)(QuadPart + 48));
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1411FFu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1315327LL);
    }
    v44 = *(_QWORD *)(a2 + 192);
    Bcb = -1;
    v45 = *(unsigned int *)(v44 + 780);
    v46 = *(_QWORD *)(v44 + 784);
    v47 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
    if ( (char *)v47 == (char *)NtfsFileCompareValues )
    {
      v48 = 2 * *(unsigned __int8 *)(v24 + 80);
      *(_DWORD *)&v89[2] = 0;
      *(_WORD *)v89 = v48;
      v88 = v48;
      v87 = 0LL;
      v90 = v24 + 82;
      WORD1(v87) = 2 * *(unsigned __int8 *)(i + 80);
      LOWORD(v87) = WORD1(v87);
      *((_QWORD *)&v87 + 1) = i + 82;
      v49 = NtfsCollateNames(v46, v45, &v88, (unsigned __int16 *)&v87, 0xFFFFFFFF, 1);
    }
    else
    {
      v49 = ((__int64 (__fastcall *)(__int64, __int64, _DWORD *, __int64))v47)(v46, v45, v28, i);
    }
    if ( v49 == -1 )
    {
      NtfsAttachRepairInfo_IndexSort(
        (__int64)a1,
        v50,
        (_LIST_ENTRY *)0x17C0014121CLL,
        v51,
        Bcb,
        a2,
        a5,
        QuadPart,
        *(_QWORD **)(QuadPart + 48));
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14121Cu);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_LIST_ENTRY **)(a2 + 184),
        1315356LL);
    }
LABEL_42:
    while ( 1 )
    {
      v32 = NtOfsCollateSecurityHash;
      v33 = v24 + *(unsigned __int16 *)(v24 + 8);
      if ( (*(_BYTE *)(v33 + 12) & 2) != 0 )
      {
        break;
      }
      v34 = (_DWORD *)(v33 + 16);
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v55 = *(_QWORD *)(a2 + 688);
        v84 = v33 + 16;
        v83[0] = *(unsigned __int16 *)(v33 + 10);
        v86 = v24 + 16;
        LODWORD(v85) = *(unsigned __int16 *)(v24 + 10);
        v56 = *(__int64 (__fastcall **)(int *, LONGLONG *, __int64, __int64 (__fastcall *)(__int64, __int64)))(a2 + 680);
        if ( (char *)v56 == (char *)NtOfsCollateUlong )
        {
          if ( *v34 < *(_DWORD *)(v24 + 16) )
          {
            goto LABEL_124;
          }
        }
        else
        {
          if ( (char *)v56 == (char *)NtOfsCollateSecurityHash )
          {
            v67 = NtOfsCollateSecurityHash((__int64)v83, (__int64)&v85);
          }
          else if ( (char *)v56 == (char *)NtOfsCollateUlongs )
          {
            v67 = NtOfsCollateUlongs((unsigned int *)v83, (unsigned int *)&v85);
          }
          else
          {
            v67 = v56(v83, &v85, v55, NtOfsCollateSecurityHash);
          }
          if ( v67 == -1 )
          {
LABEL_124:
            v76 = a5;
            if ( (v8 & 4) == 0 )
            {
              v76 = 0LL;
            }
            NtfsAttachRepairInfo_IndexSort(
              (__int64)a1,
              v55,
              (_LIST_ENTRY *)0x17F00141286LL,
              (__int64)v32,
              Bcb,
              a2,
              v76,
              QuadPart,
              0LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141286u);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_LIST_ENTRY **)(a2 + 184),
              1315462LL);
          }
        }
      }
      else
      {
        v35 = *(_QWORD *)(a2 + 192);
        Bcb = -1;
        v36 = *(unsigned int *)(v35 + 780);
        v37 = *(_QWORD *)(v35 + 784);
        v38 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
        if ( (char *)v38 == (char *)NtfsFileCompareValues )
        {
          v39 = 2 * *(unsigned __int8 *)(v33 + 80);
          DWORD1(v87) = 0;
          WORD1(v87) = v39;
          LOWORD(v87) = v39;
          *((_QWORD *)&v87 + 1) = v33 + 82;
          v40 = *(unsigned __int8 *)(v24 + 80);
          *(_WORD *)&v89[4] = 0;
          *(_DWORD *)v89 = (unsigned __int16)(2 * v40);
          v88 = 2 * v40;
          v90 = v24 + 82;
          v41 = NtfsCollateNames(v37, v36, (unsigned __int16 *)&v87, &v88, 0xFFFFFFFF, 1);
        }
        else
        {
          v41 = ((__int64 (__fastcall *)(__int64, __int64, _DWORD *, __int64))v38)(v37, v36, v34, v24);
        }
        if ( v41 == -1 )
        {
          v77 = a5;
          if ( (v8 & 4) == 0 )
          {
            v77 = 0LL;
          }
          NtfsAttachRepairInfo_IndexSort(
            (__int64)a1,
            v42,
            (_LIST_ENTRY *)0x180001412A3LL,
            v43,
            Bcb,
            a2,
            v77,
            QuadPart,
            0LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412A3u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_LIST_ENTRY **)(a2 + 184),
            1315491LL);
        }
      }
      v24 = v33;
    }
    v54 = *(_QWORD *)(QuadPart + 56);
    if ( v54 )
    {
      v57 = *(_QWORD *)(v54 + 24);
      if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
      {
        v84 = v24 + 16;
        v71 = *(_QWORD *)(a2 + 688);
        v83[0] = *(unsigned __int16 *)(v24 + 10);
        v86 = v57 + 16;
        LODWORD(v85) = *(unsigned __int16 *)(v57 + 10);
        v72 = *(__int64 (__fastcall **)(__int64, __int64))(a2 + 680);
        if ( v72 == NtOfsCollateUlong )
        {
          v73 = NtOfsCollateUlong((__int64)v83, (__int64)&v85);
        }
        else
        {
          v73 = ((__int64 (__fastcall *)(int *, LONGLONG *, __int64))v72)(v83, &v85, v71);
        }
        if ( v73 == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(
            (__int64)a1,
            v74,
            (_LIST_ENTRY *)0x17D00141248LL,
            v75,
            Bcb,
            a2,
            a5,
            QuadPart,
            *(_QWORD **)(QuadPart + 56));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141248u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_LIST_ENTRY **)(a2 + 184),
            1315400LL);
        }
      }
      else
      {
        v58 = *(_QWORD *)(a2 + 192);
        Bcba = 1;
        v59 = *(unsigned int *)(v58 + 780);
        v60 = *(_QWORD *)(v58 + 784);
        v61 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
        if ( (char *)v61 == (char *)NtfsFileCompareValues )
        {
          v62 = 2 * *(unsigned __int8 *)(v24 + 80);
          DWORD1(v87) = 0;
          WORD1(v87) = v62;
          LOWORD(v87) = v62;
          *((_QWORD *)&v87 + 1) = v24 + 82;
          v63 = *(unsigned __int8 *)(v57 + 80);
          *(_WORD *)&v89[4] = 0;
          *(_DWORD *)v89 = (unsigned __int16)(2 * v63);
          v88 = 2 * v63;
          v90 = v57 + 82;
          v64 = NtfsCollateNames(v60, v59, (unsigned __int16 *)&v87, &v88, 1u, 1);
        }
        else
        {
          v64 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))v61)(v60, v59, v24 + 16, v57);
        }
        if ( v64 == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(
            (__int64)a1,
            v65,
            (_LIST_ENTRY *)0x17E00141265LL,
            v66,
            Bcba,
            a2,
            a5,
            QuadPart,
            *(_QWORD **)(QuadPart + 56));
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141265u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_LIST_ENTRY **)(a2 + 184),
            1315429LL);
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
