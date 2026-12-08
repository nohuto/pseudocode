/*
 * XREFs of NtfsReadAheadCachedBitmap
 * Callers:
 *     NtfsAllocateClustersPriv
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pd_EtwWriteTransfer
 *     memmove
 *     NtfsAddTPUnMappedClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsInsertCachedRunInTier
 *     NtfsRaiseStatusInternal
 *     NtfsSetOrClearBitsUsingBaseMcb
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsReadAheadCachedBitmap(__int64 **a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r13
  PVOID v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rdx
  signed __int64 v8; // r12
  __int64 v9; // rbx
  ULONG v10; // ebx
  ULONG v11; // r8d
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 **v14; // r15
  __int64 *v15; // r8
  char v16; // r14
  __int64 *k; // rbx
  __int64 NextForwardRunClear; // r15
  __int64 v19; // r11
  __int64 v20; // rcx
  _QWORD *v21; // rbx
  _QWORD *v22; // r14
  _QWORD *v23; // r12
  char *v24; // r11
  bool v25; // r13
  __int64 v26; // r8
  __int64 v27; // r9
  _QWORD *v28; // rax
  __int64 v29; // r10
  __int64 v30; // rcx
  char *v31; // r9
  bool v32; // zf
  __int64 v33; // r11
  char v34; // r10
  _QWORD *jj; // rdx
  unsigned __int16 n; // ax
  ULONG ClearRuns; // edx
  char v38; // r10
  _QWORD *m; // rdx
  __int64 NumberOfBits; // r12
  __int64 StartingIndex; // rbx
  __int64 v42; // rbx
  __int64 v43; // rcx
  _QWORD *ii; // r14
  _QWORD *v45; // r15
  _QWORD *v46; // r13
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  _QWORD *v50; // rax
  __int64 v51; // r10
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r9
  _QWORD *v55; // r8
  _QWORD *v56; // r9
  char *v57; // r13
  bool v58; // r15
  __int64 v59; // rcx
  _QWORD *v60; // rax
  __int64 v61; // r11
  __int64 v62; // r12
  _QWORD *v63; // r8
  _QWORD *v64; // r9
  char *v65; // r12
  bool v66; // r14
  __int64 v67; // rcx
  _QWORD *v68; // rax
  __int64 v69; // r11
  __int64 v70; // r15
  _LIST_ENTRY *v71; // r14
  unsigned __int16 v72; // r11
  unsigned __int16 v73; // r15
  __int64 *v74; // rbx
  unsigned int v75; // r10d
  __int64 v76; // rdx
  __int64 *v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rax
  char v80; // r12
  unsigned __int16 *v81; // rax
  __int64 v82; // rcx
  __int64 v83; // r13
  unsigned __int16 v84; // r14
  unsigned __int16 v85; // dx
  unsigned int v86; // ecx
  int v87; // r14d
  __int64 v88; // r10
  __int64 v89; // r14
  char v90; // dl
  _QWORD *v91; // rcx
  _QWORD *v92; // rax
  char j; // r8
  __int64 v94; // r9
  int v95; // ecx
  _QWORD *i; // rcx
  unsigned int v97; // r9d
  __int64 **v98; // rcx
  __int64 v99; // rbx
  unsigned __int64 v100; // r8
  ULONG Buffer; // [rsp+28h] [rbp-380h]
  unsigned __int16 v102; // [rsp+54h] [rbp-354h]
  PVOID v103; // [rsp+58h] [rbp-350h] BYREF
  int v104; // [rsp+60h] [rbp-348h]
  char v105; // [rsp+64h] [rbp-344h]
  char v106; // [rsp+65h] [rbp-343h]
  bool v107; // [rsp+66h] [rbp-342h]
  bool v108; // [rsp+67h] [rbp-341h]
  bool v109; // [rsp+68h] [rbp-340h]
  bool v110; // [rsp+69h] [rbp-33Fh]
  __int16 v111; // [rsp+6Ch] [rbp-33Ch]
  __int64 v112; // [rsp+70h] [rbp-338h]
  _QWORD *v113; // [rsp+78h] [rbp-330h]
  RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-328h] BYREF
  char v115; // [rsp+90h] [rbp-318h]
  _QWORD *v116; // [rsp+98h] [rbp-310h]
  unsigned __int16 v117; // [rsp+A0h] [rbp-308h]
  ULONG FromIndex; // [rsp+A4h] [rbp-304h] BYREF
  _QWORD *v119; // [rsp+A8h] [rbp-300h]
  unsigned __int64 v120; // [rsp+B0h] [rbp-2F8h]
  __int64 v121; // [rsp+B8h] [rbp-2F0h]
  _QWORD *v122; // [rsp+C0h] [rbp-2E8h]
  PVOID Bcb; // [rsp+C8h] [rbp-2E0h] BYREF
  __int64 v124; // [rsp+D0h] [rbp-2D8h]
  __int64 v125; // [rsp+D8h] [rbp-2D0h]
  __int64 v126; // [rsp+E0h] [rbp-2C8h]
  __int64 v127; // [rsp+E8h] [rbp-2C0h]
  __int64 v128; // [rsp+F0h] [rbp-2B8h]
  __int64 v129; // [rsp+F8h] [rbp-2B0h]
  LARGE_INTEGER FileOffset; // [rsp+100h] [rbp-2A8h] BYREF
  int v131; // [rsp+108h] [rbp-2A0h]
  __int64 v132; // [rsp+110h] [rbp-298h]
  __int64 v133; // [rsp+118h] [rbp-290h]
  __int64 v134; // [rsp+120h] [rbp-288h]
  __int64 v135; // [rsp+128h] [rbp-280h]
  __int64 v136; // [rsp+130h] [rbp-278h]
  __int64 v137; // [rsp+138h] [rbp-270h]
  __int64 v138; // [rsp+140h] [rbp-268h]
  __int64 v139; // [rsp+148h] [rbp-260h]
  __int64 v140; // [rsp+150h] [rbp-258h]
  RTL_BITMAP_RUN RunArray[64]; // [rsp+160h] [rbp-248h] BYREF

  v3 = (__int64)a3;
  v113 = a3;
  v112 = (__int64)a1;
  BitMapHeader = 0LL;
  v5 = 0LL;
  FromIndex = 0;
  Bcb = 0LL;
  v6 = a2 + 512;
  v7 = *(_QWORD **)(a2 + 512);
  while ( 1 )
  {
    v119 = v7;
    if ( v7 == (_QWORD *)v6 )
    {
      break;
    }
    v91 = v7 - 1;
    v103 = v7 - 1;
    v120 = 0LL;
    v115 = 0;
    v134 = 0LL;
    v89 = -1LL;
    v121 = -1LL;
    if ( v7 != (_QWORD *)8 && v91[4] )
    {
      v92 = v91 + 9;
      for ( i = (_QWORD *)v91[9]; i != v92; i = (_QWORD *)*i )
      {
        if ( i[4] && v3 >= i[2] && v3 <= i[3] )
        {
          v89 = v3;
          v121 = v3;
          v120 = (unsigned __int64)i;
          v91 = v103;
          goto LABEL_178;
        }
      }
      v91 = v103;
    }
LABEL_178:
    if ( v89 != -1 )
    {
      v132 = 0LL;
      v133 = 0LL;
      v135 = 0x7FFFFFFFFFFFFFFFLL;
      LOWORD(v104) = 0;
      v90 = 0;
      v106 = 0;
      for ( j = 31; j >= 0; --j )
      {
        v94 = v91[j + 21];
        v132 = v94;
        if ( v94 )
        {
          v117 = 0;
          v72 = 0;
          v73 = *(_WORD *)(v94 + 60);
          v74 = (__int64 *)(v94 + 8);
          while ( v72 != v73 )
          {
            v75 = (v72 + (unsigned int)v73) >> 1;
            v74 = (__int64 *)(v94 + 8);
            v76 = *(_QWORD *)(v94 + 8);
            v77 = (__int64 *)(v76 + 24LL * (unsigned __int16)v75);
            v78 = v77[1];
            if ( v78 )
            {
              v79 = *v77;
              if ( v89 < v79 )
              {
                v73 = (v72 + (unsigned int)v73) >> 1;
              }
              else
              {
                if ( v89 < v78 + v79 )
                {
                  v72 = (v72 + (unsigned int)v73) >> 1;
                  v90 = 1;
                  goto LABEL_162;
                }
                v72 = v75 + 1;
              }
            }
            else
            {
              v111 = 0;
              v80 = 0;
              v105 = 0;
              v81 = 0LL;
              v82 = *(unsigned __int16 *)(v94 + 64);
              LOWORD(v116) = v82;
              v83 = *(_QWORD *)(v94 + 32);
              if ( (_WORD)v82 )
              {
                v84 = 0;
                LOWORD(v104) = v82 - 1;
                v85 = v82 - 1;
                v111 = v82 - 1;
                while ( 1 )
                {
                  while ( 1 )
                  {
                    v86 = (v85 + (unsigned int)v84) >> 1;
                    if ( (unsigned __int16)v75 >= *(_WORD *)(v83 + 4LL * (unsigned __int16)v86) )
                    {
                      break;
                    }
                    if ( v84 == v85 )
                    {
                      goto LABEL_152;
                    }
                    v85 = (v85 + (unsigned int)v84) >> 1;
                    v111 = v86;
                  }
                  if ( (unsigned __int16)v75 <= *(_WORD *)(v83 + 4LL * (unsigned __int16)v86 + 2) )
                  {
                    break;
                  }
                  v84 = v86 + 1;
                  if ( (unsigned __int16)(v86 + 1) > v85 )
                  {
                    goto LABEL_152;
                  }
                }
                v80 = 1;
                v105 = 1;
                v84 = (v85 + (unsigned int)v84) >> 1;
LABEL_152:
                if ( v84 == (_WORD)v116 )
                {
                  v84 = v104;
                }
                else if ( v84 )
                {
                  if ( !v80 )
                  {
                    v95 = *(unsigned __int16 *)(v83 + 4LL * v84 - 2);
                    if ( (unsigned __int16)v75 <= (unsigned __int16)v95
                      || (unsigned __int16)(*(_WORD *)(v83 + 4LL * v84) - v75) > (unsigned __int16)v75 - v95 )
                    {
                      --v84;
                    }
                  }
                }
                v81 = (unsigned __int16 *)(v83 + 4LL * v84);
                v76 = *v74;
              }
              v87 = v81[1];
              v88 = *v81;
              if ( v87 + 1 >= (unsigned int)*(unsigned __int16 *)(v94 + 62) )
              {
                v73 = *v81;
              }
              else if ( (_WORD)v88 && v121 < *(_QWORD *)(v76 + 24 * v88 - 24) + *(_QWORD *)(v76 + 24 * v88 - 16) )
              {
                v73 = *v81;
              }
              else
              {
                v72 = v87 + 1;
              }
              v89 = v121;
            }
          }
          v90 = 0;
LABEL_162:
          v117 = v72;
          if ( v90 )
          {
            v133 = *(_QWORD *)(*v74 + 24LL * v72 + 8);
          }
          LOWORD(v104) = v72;
          v106 = v90;
          if ( v90 )
          {
            break;
          }
          v91 = v103;
        }
      }
      if ( v90 )
      {
        goto LABEL_215;
      }
      v3 = (__int64)v113;
    }
    v7 = (_QWORD *)*v119;
    v6 = a2 + 512;
  }
  v103 = 0LL;
  v8 = v3 & 0xFFFFFFFFFFFF8000uLL;
  v120 = v3 & 0xFFFFFFFFFFFF8000uLL;
  v9 = *(_QWORD *)(a2 + 296);
  if ( (__int64)(v9 - (v3 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
  {
    v10 = v9 - v8;
  }
  else
  {
    v10 = 0x8000;
  }
  v11 = (v10 + 7) >> 3;
  FileOffset.QuadPart = v8 >> 3;
  v12 = *(_QWORD *)(a2 + 72);
  if ( v8 >> 3 < 0 || (v8 >> 3) + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v112,
      2,
      0x620005051CLL,
      0x7FFFFFFFFFFFFFFFLL,
      (_DWORD *)(*(_QWORD *)(v12 + 184) + 8LL),
      *(_QWORD *)(v12 + 184),
      0);
    NtfsAttachRepairInfoPriv(v112, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v112, 0xC0000102, 0x5051Cu);
    }
    NtfsRaiseStatusInternal(
      (_LIST_ENTRY *)v112,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(v12 + 184) + 8LL),
      *(_LIST_ENTRY **)(v12 + 184),
      328988LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v12 + 280), &FileOffset, v11, 1u, &Bcb, &v103) )
  {
    NtfsRaiseStatusInternal((_LIST_ENTRY *)v112, 0xC00000D8, 0LL, 0LL, 329015LL);
  }
  RtlInitializeBitMap(&BitMapHeader, (PULONG)v103, v10);
  v14 = (__int64 **)v112;
  v15 = *(__int64 **)(v112 + 96);
  if ( NtfsTrimListLengthThreshold )
  {
    v97 = *((_DWORD *)v15 + 378);
    if ( v97 > NtfsTrimListLengthThreshold && (*(_BYTE *)(v112 + 28) != 13 || *(_BYTE *)(v112 + 29) == 2) )
    {
      if ( (*(_DWORD *)(v112 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v13, &delnotify_c2947, (__int64)v15, v97);
      }
      v98 = v14;
      if ( v14 != (__int64 **)v14[17] )
      {
        v98 = (__int64 **)v14[17];
      }
      *((_DWORD *)v98 + 4) |= 0x20000u;
      NtfsRaiseStatusInternal((_LIST_ENTRY *)v14, 0xC00000D8, 0LL, 0LL, 3738522LL);
    }
  }
  v16 = 0;
  if ( !v8 && !RtlAreBitsSet(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488)) )
  {
    memmove(*(void **)(a2 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
    BitMapHeader.Buffer = *(PULONG *)(a2 + 5656);
    RtlSetBits(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488));
    v16 = 1;
  }
  if ( (*((_DWORD *)v14 + 4) & 0x80u) != 0 )
  {
    v99 = v8 + BitMapHeader.SizeOfBitMap - 1;
    v100 = v3 & 0xFFFFFFFFFFFF8000uLL;
    if ( v16 )
    {
      NtfsAddTPUnMappedClusters((__int64)v14, &BitMapHeader, v100, v99);
    }
    else if ( NtfsAddTPUnMappedClusters((__int64)v14, 0LL, v100, v99) )
    {
      memmove(*(void **)(a2 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
      BitMapHeader.Buffer = *(PULONG *)(a2 + 5656);
      NtfsAddTPUnMappedClusters((__int64)v14, &BitMapHeader, v3 & 0xFFFFFFFFFFFF8000uLL, v99);
    }
  }
  for ( k = *(__int64 **)(a2 + 1608); k != (__int64 *)(a2 + 1608); k = (__int64 *)*k )
  {
    if ( k[6] )
    {
      NtfsSetOrClearBitsUsingBaseMcb(v112, a2, v3 & 0xFFFFFFFFFFFF8000uLL, &BitMapHeader, (PBASE_MCB)(k + 2), Buffer);
    }
  }
  if ( *(_QWORD *)(a2 + 1888) )
  {
    NtfsSetOrClearBitsUsingBaseMcb(v112, a2, v3 & 0xFFFFFFFFFFFF8000uLL, &BitMapHeader, (PBASE_MCB)(a2 + 1864), Buffer);
  }
  FromIndex = v3 - v8;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(v3 - v8)) )
  {
    NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, FromIndex, &FromIndex);
    v122 = 0LL;
    v126 = 0LL;
    v19 = NextForwardRunClear * *(unsigned int *)(a2 + 356);
    v103 = (PVOID)v19;
    if ( !v3 )
    {
      v136 = 0xCE000422EELL;
      v71 = (_LIST_ENTRY *)v112;
      NtfsAttachCorruptionSimple(v112, 1u, 2050, 0xCE000422EELL, 0);
      NtfsAttachRepairInfoPriv((__int64)v71, 0, 0LL, (_LIST_ENTRY *)0xCE000422EELL);
      if ( NtfsStatusDebugFlags )
      {
        goto LABEL_206;
      }
      goto LABEL_135;
    }
    v20 = *(_QWORD *)(a2 + 5368);
    if ( v20 >= *(_QWORD *)(a2 + 296) )
    {
      v20 = *(_QWORD *)(a2 + 296);
    }
    if ( v3 < v20 )
    {
      if ( NextForwardRunClear + v3 > v20 )
      {
        NextForwardRunClear = v20 - v3;
      }
      v116 = 0LL;
      v124 = 0LL;
      v125 = 0LL;
      if ( NextForwardRunClear )
      {
        v21 = *(_QWORD **)(a2 + 512);
LABEL_26:
        if ( v21 != (_QWORD *)(a2 + 512) )
        {
          v22 = v21 - 1;
          v23 = 0LL;
          v116 = 0LL;
          while ( 1 )
          {
            v24 = (char *)(NextForwardRunClear + v3 - 1);
            v25 = 0;
            v107 = 0;
            v137 = 0LL;
            v26 = -1LL;
            v124 = -1LL;
            v27 = 0LL;
            v125 = 0LL;
            if ( v21 != (_QWORD *)8 && v22[4] )
            {
              v28 = v23;
              if ( !v23 )
              {
                v28 = v22 + 9;
              }
              while ( 1 )
              {
                v28 = (_QWORD *)*v28;
                if ( v28 == v22 + 9 )
                {
                  break;
                }
                if ( v28[4] )
                {
                  v29 = v28[2];
                  if ( (__int64)v24 >= v29 )
                  {
                    v30 = v28[3];
                    if ( (__int64)v113 <= v30 )
                    {
                      if ( (_QWORD *)*v28 != v22 + 9 )
                      {
                        v25 = (__int64)v24 > v30;
                        v107 = (__int64)v24 > v30;
                      }
                      v26 = (__int64)v113;
                      if ( (__int64)v113 < v29 )
                      {
                        v26 = v29;
                      }
                      v31 = v24;
                      if ( (__int64)v24 > v30 )
                      {
                        v31 = (char *)v30;
                      }
                      v124 = v26;
                      v27 = (__int64)&v31[-v26 + 1];
                      v125 = v27;
                      v116 = v28;
                      v23 = v28;
                      break;
                    }
                  }
                }
              }
            }
            if ( v26 == -1 )
            {
LABEL_46:
              v21 = (_QWORD *)*v21;
              v3 = (__int64)v113;
              goto LABEL_26;
            }
            if ( !NtfsInsertCachedRunInTier((__int64 **)v112, (__int64)(v21 - 1), v26, v27, 0) )
            {
              break;
            }
            v32 = !v25;
            v3 = (__int64)v113;
            if ( v32 )
            {
              goto LABEL_46;
            }
          }
          v3 = (__int64)v113;
        }
        v19 = (__int64)v103;
      }
    }
    v38 = 0;
    for ( m = *(_QWORD **)(a2 + 512); m != (_QWORD *)(a2 + 512); m = (_QWORD *)*m )
    {
      v63 = m - 1;
      v64 = 0LL;
      v122 = 0LL;
      do
      {
        v65 = (char *)(v3 + v19 - 1);
        v66 = 0;
        v108 = 0;
        v138 = 0LL;
        v67 = -1LL;
        v126 = -1LL;
        if ( m != (_QWORD *)8 && v63[4] && v19 )
        {
          v68 = v64;
          if ( !v64 )
          {
            v68 = v63 + 9;
          }
          while ( 1 )
          {
            v68 = (_QWORD *)*v68;
            if ( v68 == v63 + 9 )
            {
              break;
            }
            if ( v68[4] )
            {
              v69 = v68[2];
              if ( (__int64)v65 >= v69 )
              {
                v70 = v68[3];
                if ( v3 <= v70 )
                {
                  if ( (_QWORD *)*v68 != v63 + 9 )
                  {
                    v66 = (__int64)v65 > v70;
                    v108 = (__int64)v65 > v70;
                  }
                  v67 = v3;
                  if ( v3 < v69 )
                  {
                    v67 = v69;
                  }
                  v126 = v67;
                  v122 = v68;
                  v64 = v68;
                  break;
                }
              }
            }
          }
          v19 = (__int64)v103;
        }
        if ( v67 == -1 )
        {
          break;
        }
        v38 |= *((unsigned __int16 *)v63 + 74) + *((unsigned __int16 *)v63 + 76) - *((unsigned __int16 *)v63 + 75) > 0;
      }
      while ( v66 );
    }
  }
  ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
  LODWORD(v116) = ClearRuns;
  if ( ClearRuns )
  {
    v131 = 0;
    for ( n = 0; ; ++n )
    {
      v102 = n;
      if ( n >= ClearRuns )
      {
        break;
      }
      NumberOfBits = RunArray[n].NumberOfBits;
      StartingIndex = RunArray[n].StartingIndex;
      v119 = 0LL;
      v129 = 0LL;
      v33 = NumberOfBits * *(unsigned int *)(a2 + 356);
      v103 = (PVOID)v33;
      v42 = v120 + StartingIndex;
      if ( v42 )
      {
        v43 = *(_QWORD *)(a2 + 5368);
        if ( v43 >= *(_QWORD *)(a2 + 296) )
        {
          v43 = *(_QWORD *)(a2 + 296);
        }
        if ( v42 < v43 )
        {
          if ( v42 + NumberOfBits > v43 )
          {
            NumberOfBits = v43 - v42;
          }
          v113 = 0LL;
          v127 = 0LL;
          v128 = 0LL;
          if ( NumberOfBits )
          {
            for ( ii = *(_QWORD **)(a2 + 512); ii != (_QWORD *)(a2 + 512); ii = (_QWORD *)*ii )
            {
              v45 = ii - 1;
              v46 = 0LL;
              v113 = 0LL;
              do
              {
                v47 = v42 + NumberOfBits - 1;
                LOBYTE(v33) = 0;
                v104 = v33;
                v109 = 0;
                v139 = 0LL;
                v48 = -1LL;
                v127 = -1LL;
                v49 = 0LL;
                v128 = 0LL;
                if ( ii != (_QWORD *)8 && v45[4] )
                {
                  v50 = v46;
                  if ( !v46 )
                  {
                    v50 = v45 + 9;
                  }
                  while ( 1 )
                  {
                    v50 = (_QWORD *)*v50;
                    if ( v50 == v45 + 9 )
                    {
                      break;
                    }
                    if ( v50[4] )
                    {
                      v51 = v50[2];
                      if ( v47 >= v51 )
                      {
                        v52 = v50[3];
                        if ( v42 <= v52 )
                        {
                          v53 = v42 + NumberOfBits - 1;
                          if ( (_QWORD *)*v50 != v45 + 9 )
                          {
                            LODWORD(v33) = v53 > v52;
                            v104 = v33;
                            v109 = v53 > v52;
                          }
                          v48 = v42;
                          if ( v42 < v51 )
                          {
                            v48 = v51;
                          }
                          v54 = v42 + NumberOfBits - 1;
                          if ( v53 > v52 )
                          {
                            v54 = v52;
                          }
                          v127 = v48;
                          v49 = v54 - v48 + 1;
                          v128 = v49;
                          v113 = v50;
                          v46 = v50;
                          goto LABEL_84;
                        }
                        v47 = v42 + NumberOfBits - 1;
                      }
                    }
                  }
                }
                LOBYTE(v104) = 0;
LABEL_84:
                if ( v48 == -1 )
                {
                  break;
                }
                if ( !NtfsInsertCachedRunInTier((__int64 **)v112, (__int64)(ii - 1), v48, v49, 0) )
                {
                  goto LABEL_47;
                }
              }
              while ( (_BYTE)v104 );
            }
LABEL_47:
            v33 = (__int64)v103;
          }
        }
        v34 = 0;
        for ( jj = *(_QWORD **)(a2 + 512); jj != (_QWORD *)(a2 + 512); jj = (_QWORD *)*jj )
        {
          v55 = jj - 1;
          v56 = 0LL;
          v119 = 0LL;
          do
          {
            v57 = (char *)(v42 + v33 - 1);
            v58 = 0;
            v110 = 0;
            v140 = 0LL;
            v59 = -1LL;
            v129 = -1LL;
            if ( jj != (_QWORD *)8 && v55[4] && v33 )
            {
              v60 = v56;
              if ( !v56 )
              {
                v60 = v55 + 9;
              }
              while ( 1 )
              {
                v60 = (_QWORD *)*v60;
                if ( v60 == v55 + 9 )
                {
                  break;
                }
                if ( v60[4] )
                {
                  v61 = v60[2];
                  if ( (__int64)v57 >= v61 )
                  {
                    v62 = v60[3];
                    if ( v42 <= v62 )
                    {
                      if ( (_QWORD *)*v60 != v55 + 9 )
                      {
                        v58 = (__int64)v57 > v62;
                        v110 = (__int64)v57 > v62;
                      }
                      v59 = v42;
                      if ( v42 < v61 )
                      {
                        v59 = v61;
                      }
                      v129 = v59;
                      v119 = v60;
                      v56 = v60;
                      break;
                    }
                  }
                }
              }
              v33 = (__int64)v103;
            }
            if ( v59 == -1 )
            {
              break;
            }
            v34 |= *((unsigned __int16 *)v55 + 74) + *((unsigned __int16 *)v55 + 76) - *((unsigned __int16 *)v55 + 75) > 0;
          }
          while ( v58 );
        }
        n = v102;
        ClearRuns = (unsigned int)v116;
      }
      else
      {
        v71 = (_LIST_ENTRY *)v112;
        if ( v112 )
        {
          v112 = 0xCE000422EELL;
          NtfsAttachCorruptionSimple((__int64)v71, 1u, 2050, 0xCE000422EELL, 0);
          NtfsAttachRepairInfoPriv((__int64)v71, 0, 0LL, (_LIST_ENTRY *)0xCE000422EELL);
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_135;
          }
LABEL_206:
          NtfsStatusTraceAndDebugInternal(v71, 0xC0000032, 0x422EEu);
LABEL_135:
          NtfsRaiseStatusInternal(v71, 0xC0000032, 0LL, 0LL, 271086LL);
        }
      }
    }
  }
  v5 = Bcb;
LABEL_215:
  if ( v5 )
  {
    CcUnpinData(v5);
  }
}
