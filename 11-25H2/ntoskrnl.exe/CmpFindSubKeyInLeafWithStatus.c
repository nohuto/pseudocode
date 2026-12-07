/*
 * XREFs of CmpFindSubKeyInLeafWithStatus
 * Callers:
 *     CmpAddToLeaf
 *     CmpFindSubKeyByNameWithStatus
 *     CmpMarkIndexDirtyInStorageType
 *     CmpRemoveSubKeyFromList
 *     CmpWalkOneLevel
 * Callees:
 *     CmpCompareTwoCompressedNames
 *     CmpDoCompareKeyName
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindSubKeyInLeafWithStatus(
        ULONG_PTR BugCheckParameter3,
        __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int8 **a4,
        _DWORD *a5,
        unsigned int *a6)
{
  int v6; // eax
  unsigned __int16 *v7; // r15
  __int16 *v8; // r12
  ULONG_PTR v9; // r13
  __int64 v10; // rbx
  __int16 v11; // cx
  _DWORD *v12; // r14
  __int16 *v13; // r14
  unsigned int v14; // esi
  unsigned int i; // eax
  unsigned int v16; // eax
  unsigned int v17; // r11d
  unsigned __int16 v18; // r8
  unsigned int v19; // r9d
  int v20; // r10d
  unsigned int v21; // eax
  int v22; // r10d
  unsigned __int16 *v23; // r8
  unsigned int v24; // r9d
  unsigned __int16 v25; // r8
  __int64 v26; // r10
  int v27; // edx
  unsigned int v28; // r8d
  unsigned int v29; // esi
  ULONG_PTR v30; // rdx
  unsigned __int64 CellFlat; // rax
  WCHAR *v32; // r13
  unsigned __int16 v33; // di
  WCHAR *v34; // r12
  unsigned __int16 v35; // r15
  unsigned __int16 j; // di
  WCHAR v37; // si
  unsigned int v38; // r14d
  int v39; // esi
  int v40; // eax
  bool v41; // zf
  ULONG_PTR v42; // rdx
  unsigned __int64 CellPaged; // rax
  WCHAR *v44; // r13
  unsigned __int16 v45; // di
  WCHAR *v46; // r12
  unsigned __int16 v47; // r15
  unsigned __int16 m; // di
  WCHAR v49; // si
  unsigned int v50; // r14d
  int v51; // esi
  int v52; // eax
  __int16 v53; // cx
  __int16 *v54; // r13
  unsigned int v55; // r14d
  unsigned int nn; // ecx
  unsigned __int8 **v57; // rbx
  unsigned int v58; // eax
  unsigned int v59; // edi
  __int64 v60; // r15
  WCHAR v61; // cx
  unsigned int v62; // esi
  int v63; // ebx
  int v64; // eax
  int v65; // ebx
  int v66; // edx
  __int16 v67; // cx
  unsigned int v68; // r15d
  __int16 *v69; // r13
  unsigned int i1; // ecx
  unsigned __int8 **v71; // rbx
  unsigned int v72; // eax
  unsigned int v73; // edi
  WCHAR v74; // cx
  unsigned int v75; // esi
  int v76; // ebx
  int v77; // eax
  int v78; // ebx
  int v79; // ecx
  ULONG_PTR v81; // rdx
  unsigned __int64 v82; // rax
  WCHAR *v83; // r12
  unsigned __int16 v84; // r14
  WCHAR *v85; // r15
  unsigned __int16 ii; // di
  WCHAR v87; // bx
  unsigned int v88; // esi
  int v89; // ebx
  bool v90; // sf
  int v91; // eax
  int v92; // esi
  unsigned int *v93; // rax
  ULONG_PTR v94; // rdx
  unsigned __int64 v95; // rax
  const WCHAR *v96; // r12
  unsigned __int16 v97; // r14
  WCHAR *v98; // r15
  unsigned __int16 kk; // di
  WCHAR v100; // bx
  unsigned int v101; // esi
  int v102; // ebx
  ULONG_PTR v103; // rdx
  unsigned __int64 v104; // rax
  const WCHAR *v105; // r12
  unsigned __int16 v106; // si
  WCHAR *v107; // r15
  unsigned __int16 i2; // di
  WCHAR v109; // bx
  unsigned int v110; // r14d
  int v111; // ebx
  int v112; // esi
  int v113; // esi
  int v114; // ebx
  int v115; // ebx
  int v116; // ebx
  int v117; // eax
  int v118; // eax
  int v119; // eax
  int v120; // eax
  int v121; // eax
  unsigned __int8 *v122; // r12
  unsigned __int16 v123; // r15
  unsigned __int16 k; // r14
  WCHAR v125; // di
  unsigned int v126; // esi
  unsigned __int8 *v127; // r12
  unsigned __int16 v128; // r15
  unsigned __int16 n; // r14
  WCHAR v130; // di
  unsigned int v131; // esi
  unsigned __int8 *v132; // r15
  unsigned __int16 v133; // r14
  unsigned __int16 mm; // si
  WCHAR v135; // bx
  unsigned int v136; // edi
  unsigned __int8 *v137; // r15
  unsigned __int16 v138; // r14
  unsigned __int16 i3; // si
  WCHAR v140; // bx
  unsigned int v141; // edi
  unsigned __int8 *v142; // r15
  unsigned __int16 v143; // r14
  unsigned __int16 jj; // si
  WCHAR v145; // bx
  unsigned int v146; // edi
  unsigned int v147; // [rsp+30h] [rbp-40h]
  unsigned int v148; // [rsp+34h] [rbp-3Ch]
  unsigned int v149[2]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v150; // [rsp+40h] [rbp-30h] BYREF
  int v151; // [rsp+44h] [rbp-2Ch]
  __int16 *v152; // [rsp+48h] [rbp-28h]
  __int64 v154; // [rsp+A8h] [rbp+38h] BYREF
  unsigned __int16 *v155; // [rsp+B0h] [rbp+40h]
  unsigned __int8 **v156; // [rsp+B8h] [rbp+48h]

  v156 = a4;
  v155 = a3;
  v154 = (__int64)a2;
  v6 = (unsigned __int16)a2[1];
  v7 = a3;
  v147 = 0;
  v8 = a2;
  v9 = BugCheckParameter3;
  v148 = v6 - 1;
  v10 = (unsigned int)(v6 - 1) >> 1;
  if ( !(_WORD)v6 )
  {
    *a5 = -1;
    *a6 = 0;
    return 3221225524LL;
  }
  while ( 1 )
  {
    v11 = *v8;
    v12 = a5;
    *a5 = -1;
    if ( ((v11 - 26220) & 0xFDFF) == 0 )
    {
      v13 = &v8[4 * v10 + 2];
      v152 = v13;
      if ( v11 == 26220 )
      {
        v9 = BugCheckParameter3;
        v14 = 4;
        for ( i = 0; i < 4; ++i )
        {
          if ( !*((_BYTE *)v13 + i + 4) )
          {
            v14 = i;
            break;
          }
        }
        if ( a4 )
        {
          v16 = *(unsigned __int16 *)a4;
        }
        else
        {
          v16 = *v7 >> 1;
        }
        v17 = 0;
        if ( v16 < v14 )
        {
          v14 = v16;
        }
        while ( v17 < v14 )
        {
          if ( a4 )
          {
            v18 = a4[1][v17];
          }
          else
          {
            v18 = *(_WORD *)(*((_QWORD *)v7 + 1) + 2LL * v17);
          }
          v19 = *((unsigned __int8 *)&v8[4 * v10 + 4] + v17);
          if ( v18 >= 0x61u )
          {
            if ( v18 <= 0x7Au )
            {
              v20 = v18 - 32;
            }
            else
            {
              v26 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
              if ( v26 && v25 >= 0xC0u )
              {
                v25 += *(_WORD *)(v26
                                + 2LL
                                * ((v25 & 0xF)
                                 + (unsigned int)*(unsigned __int16 *)(v26
                                                                     + 2LL
                                                                     * (((v25 >> 4) & 0xF)
                                                                      + (unsigned int)*(unsigned __int16 *)(v26 + 2 * ((unsigned __int64)v25 >> 8))))));
              }
              v20 = v25;
            }
          }
          else
          {
            v20 = v18;
          }
          if ( v19 >= 0x61 )
          {
            if ( v19 <= 0x7A )
            {
              v21 = v19 - 32;
            }
            else
            {
              v23 = (unsigned __int16 *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
              if ( v23 && (unsigned __int16)v24 >= 0xC0u )
              {
                LOWORD(v24) = v23[(v24 & 0xF) + v23[*v23 + (v24 >> 4)]] + v24;
              }
              v21 = (unsigned __int16)v24;
            }
          }
          else
          {
            v21 = v19;
          }
          v22 = v20 - v21;
          if ( v22 )
          {
            v27 = 1;
            if ( v22 <= 0 )
            {
              v27 = -1;
            }
            goto LABEL_34;
          }
          a4 = v156;
          ++v17;
        }
      }
      v30 = *(unsigned int *)&v8[4 * v10 + 2];
      v150 = -1;
      v151 = 0;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, v30, &v150);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, v30, (__int64)&v150);
      }
      if ( !CellFlat )
      {
        goto LABEL_248;
      }
      v32 = (WCHAR *)(CellFlat + 76);
      if ( (*(_BYTE *)(CellFlat + 2) & 0x20) != 0 )
      {
        if ( !v156 )
        {
          v33 = *v7;
          v34 = (WCHAR *)*((_QWORD *)v7 + 1);
          v35 = *(_WORD *)(CellFlat + 72);
          for ( j = v33 >> 1; j && v35; --j )
          {
            v37 = *v34++;
            v38 = *(unsigned __int8 *)v32;
            v32 = (WCHAR *)((char *)v32 + 1);
            if ( v37 != (_WORD)v38 )
            {
              if ( v37 >= 0x61u )
              {
                if ( v37 > 0x7Au )
                {
                  v37 = RtlUpcaseUnicodeChar(v37);
                }
                else
                {
                  v37 -= 32;
                }
              }
              if ( v38 >= 0x61 )
              {
                if ( v38 > 0x7A )
                {
                  LOWORD(v38) = RtlUpcaseUnicodeChar(v38);
                }
                else
                {
                  LOWORD(v38) = v38 - 32;
                }
              }
              v39 = v37 - (unsigned __int16)v38;
              if ( v39 )
              {
                goto LABEL_251;
              }
            }
            --v35;
          }
          v8 = (__int16 *)v154;
          v13 = v152;
          v40 = v35;
          v7 = v155;
          v39 = j - v40;
          goto LABEL_58;
        }
        v117 = CmpCompareTwoCompressedNames(
                 v156[1],
                 *(_WORD *)v156,
                 (unsigned __int8 *)(CellFlat + 76),
                 *(_WORD *)(CellFlat + 72));
      }
      else
      {
        if ( v156 )
        {
          v122 = v156[1];
          v123 = *(_WORD *)v156;
          for ( k = *(_WORD *)(CellFlat + 72) >> 1; k && v123; --k )
          {
            v125 = *v32++;
            v126 = *v122++;
            if ( v125 != (_WORD)v126 )
            {
              if ( v125 >= 0x61u )
              {
                if ( v125 > 0x7Au )
                {
                  v125 = RtlUpcaseUnicodeChar(v125);
                }
                else
                {
                  v125 -= 32;
                }
              }
              if ( v126 >= 0x61 )
              {
                if ( v126 > 0x7A )
                {
                  LOWORD(v126) = RtlUpcaseUnicodeChar(v126);
                }
                else
                {
                  LOWORD(v126) = v126 - 32;
                }
              }
              v112 = v125 - (unsigned __int16)v126;
              if ( v112 )
              {
                goto LABEL_250;
              }
            }
            --v123;
          }
          v112 = k - v123;
LABEL_250:
          v39 = -v112;
LABEL_251:
          v8 = (__int16 *)v154;
          v13 = v152;
          v7 = v155;
          goto LABEL_58;
        }
        v117 = RtlCompareUnicodeStrings(
                 *((PCWCH *)v7 + 1),
                 (unsigned __int64)*v7 >> 1,
                 (PCWCH)(CellFlat + 76),
                 (unsigned __int64)*(unsigned __int16 *)(CellFlat + 72) >> 1,
                 1u);
        v13 = v152;
      }
      v39 = v117;
LABEL_58:
      v9 = BugCheckParameter3;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v150);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v150);
      }
      if ( v39 )
      {
        if ( v39 >= 0 )
        {
          goto LABEL_62;
        }
LABEL_86:
        v27 = -1;
        goto LABEL_34;
      }
      v27 = 0;
      *a5 = *(_DWORD *)v13;
      goto LABEL_34;
    }
    v41 = (*(_BYTE *)(v9 + 140) & 1) == 0;
    v42 = *(unsigned int *)&v8[2 * v10 + 2];
    v149[0] = -1;
    v149[1] = 0;
    if ( v41 )
    {
      CellPaged = HvpGetCellPaged(v9, v42, (__int64)v149);
    }
    else
    {
      CellPaged = HvpGetCellFlat(v9, v42, v149);
    }
    if ( !CellPaged )
    {
      goto LABEL_179;
    }
    v44 = (WCHAR *)(CellPaged + 76);
    if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
    {
      if ( !v156 )
      {
        v45 = *v7;
        v46 = (WCHAR *)*((_QWORD *)v7 + 1);
        v47 = *(_WORD *)(CellPaged + 72);
        for ( m = v45 >> 1; m && v47; --m )
        {
          v49 = *v46++;
          v50 = *(unsigned __int8 *)v44;
          v44 = (WCHAR *)((char *)v44 + 1);
          if ( v49 != (_WORD)v50 )
          {
            if ( v49 >= 0x61u )
            {
              if ( v49 > 0x7Au )
              {
                v49 = RtlUpcaseUnicodeChar(v49);
              }
              else
              {
                v49 -= 32;
              }
            }
            if ( v50 >= 0x61 )
            {
              if ( v50 > 0x7A )
              {
                LOWORD(v50) = RtlUpcaseUnicodeChar(v50);
              }
              else
              {
                LOWORD(v50) = v50 - 32;
              }
            }
            v51 = v49 - (unsigned __int16)v50;
            if ( v51 )
            {
              goto LABEL_254;
            }
          }
          --v47;
        }
        v8 = (__int16 *)v154;
        v12 = a5;
        v52 = v47;
        v7 = v155;
        v51 = m - v52;
        goto LABEL_82;
      }
      v118 = CmpCompareTwoCompressedNames(
               v156[1],
               *(_WORD *)v156,
               (unsigned __int8 *)(CellPaged + 76),
               *(_WORD *)(CellPaged + 72));
    }
    else
    {
      if ( v156 )
      {
        v127 = v156[1];
        v128 = *(_WORD *)v156;
        for ( n = *(_WORD *)(CellPaged + 72) >> 1; n && v128; --n )
        {
          v130 = *v44++;
          v131 = *v127++;
          if ( v130 != (_WORD)v131 )
          {
            if ( v130 >= 0x61u )
            {
              if ( v130 > 0x7Au )
              {
                v130 = RtlUpcaseUnicodeChar(v130);
              }
              else
              {
                v130 -= 32;
              }
            }
            if ( v131 >= 0x61 )
            {
              if ( v131 > 0x7A )
              {
                LOWORD(v131) = RtlUpcaseUnicodeChar(v131);
              }
              else
              {
                LOWORD(v131) = v131 - 32;
              }
            }
            v113 = v130 - (unsigned __int16)v131;
            if ( v113 )
            {
              goto LABEL_253;
            }
          }
          --v128;
        }
        v113 = n - v128;
LABEL_253:
        v51 = -v113;
LABEL_254:
        v8 = (__int16 *)v154;
        v7 = v155;
        v12 = a5;
        goto LABEL_82;
      }
      v118 = RtlCompareUnicodeStrings(
               *((PCWCH *)v7 + 1),
               (unsigned __int64)*v7 >> 1,
               (PCWCH)(CellPaged + 76),
               (unsigned __int64)*(unsigned __int16 *)(CellPaged + 72) >> 1,
               1u);
      v12 = a5;
    }
    v51 = v118;
LABEL_82:
    v9 = BugCheckParameter3;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v149);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v149);
    }
    if ( v51 )
    {
      if ( v51 >= 0 )
      {
LABEL_62:
        v27 = 1;
        goto LABEL_34;
      }
      goto LABEL_86;
    }
    v27 = 0;
    *v12 = *(_DWORD *)&v8[2 * v10 + 2];
LABEL_34:
    if ( !v27 )
    {
      *a6 = v10;
      return 0LL;
    }
    if ( v27 < 0 )
    {
      v29 = v147;
      v28 = v10;
      v148 = v10;
    }
    else
    {
      v28 = v148;
      v29 = v10;
      v147 = v10;
    }
    if ( v28 - v29 <= 1 )
    {
      break;
    }
    a4 = v156;
    v10 = v29 + ((v28 - v29) >> 1);
  }
  v53 = *v8;
  v12 = a5;
  v41 = ((*v8 - 26220) & 0xFDFF) == 0;
  *a5 = -1;
  if ( !v41 )
  {
    v81 = *(unsigned int *)&v8[2 * v29 + 2];
    v150 = -1;
    v41 = (*(_BYTE *)(v9 + 140) & 1) == 0;
    v151 = 0;
    if ( v41 )
    {
      v82 = HvpGetCellPaged(v9, v81, (__int64)&v150);
    }
    else
    {
      v82 = HvpGetCellFlat(v9, v81, &v150);
    }
    if ( !v82 )
    {
      goto LABEL_248;
    }
    v83 = (WCHAR *)(v82 + 76);
    if ( (*(_BYTE *)(v82 + 2) & 0x20) != 0 )
    {
      if ( !v156 )
      {
        v84 = *(_WORD *)(v82 + 72);
        v85 = (WCHAR *)*((_QWORD *)v7 + 1);
        for ( ii = *v155 >> 1; ii && v84; --ii )
        {
          v87 = *v85++;
          v88 = *(unsigned __int8 *)v83;
          v83 = (WCHAR *)((char *)v83 + 1);
          if ( v87 != (_WORD)v88 )
          {
            if ( v87 >= 0x61u )
            {
              if ( v87 > 0x7Au )
              {
                v87 = RtlUpcaseUnicodeChar(v87);
              }
              else
              {
                v87 -= 32;
              }
            }
            if ( v88 >= 0x61 )
            {
              if ( v88 > 0x7A )
              {
                LOWORD(v88) = RtlUpcaseUnicodeChar(v88);
              }
              else
              {
                LOWORD(v88) = v88 - 32;
              }
            }
            v89 = v87 - (unsigned __int16)v88;
            if ( v89 )
            {
              goto LABEL_268;
            }
          }
          --v84;
        }
        v29 = v147;
        v89 = ii - v84;
        goto LABEL_174;
      }
      v121 = CmpCompareTwoCompressedNames(v156[1], *(_WORD *)v156, (unsigned __int8 *)(v82 + 76), *(_WORD *)(v82 + 72));
    }
    else
    {
      if ( v156 )
      {
        v142 = v156[1];
        v143 = *(_WORD *)v156;
        for ( jj = *(_WORD *)(v82 + 72) >> 1; jj && v143; --jj )
        {
          v145 = *v83++;
          v146 = *v142++;
          if ( v145 != (_WORD)v146 )
          {
            if ( v145 >= 0x61u )
            {
              if ( v145 > 0x7Au )
              {
                v145 = RtlUpcaseUnicodeChar(v145);
              }
              else
              {
                v145 -= 32;
              }
            }
            if ( v146 >= 0x61 )
            {
              if ( v146 > 0x7A )
              {
                LOWORD(v146) = RtlUpcaseUnicodeChar(v146);
              }
              else
              {
                LOWORD(v146) = v146 - 32;
              }
            }
            v116 = v145 - (unsigned __int16)v146;
            if ( v116 )
            {
              goto LABEL_267;
            }
          }
          --v143;
        }
        v116 = jj - v143;
LABEL_267:
        v89 = -v116;
LABEL_268:
        v29 = v147;
LABEL_174:
        if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v9, (__int64)&v150);
        }
        else
        {
          HvpReleaseCellPaged(v9, &v150);
        }
        v90 = v89 < 0;
        if ( !v89 )
        {
          v8 = (__int16 *)v154;
          v66 = 0;
          *a5 = *(_DWORD *)(v154 + 4LL * v29 + 4);
          goto LABEL_123;
        }
LABEL_203:
        v8 = (__int16 *)v154;
        if ( v90 )
        {
          v66 = -1;
        }
        else
        {
          v66 = 1;
        }
        goto LABEL_123;
      }
      v121 = RtlCompareUnicodeStrings(
               *((PCWCH *)v7 + 1),
               (unsigned __int64)*v7 >> 1,
               (PCWCH)(v82 + 76),
               (unsigned __int64)*(unsigned __int16 *)(v82 + 72) >> 1,
               1u);
      v29 = v147;
    }
    v89 = v121;
    goto LABEL_174;
  }
  v54 = &v8[4 * v29];
  if ( v53 != 26220 )
  {
    v57 = v156;
LABEL_182:
    v150 = -1;
    v151 = 0;
    v94 = *(unsigned int *)&v8[4 * v29 + 2];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v95 = HvpGetCellFlat(BugCheckParameter3, v94, &v150);
    }
    else
    {
      v95 = HvpGetCellPaged(BugCheckParameter3, v94, (__int64)&v150);
    }
    if ( !v95 )
    {
      goto LABEL_179;
    }
    v96 = (const WCHAR *)(v95 + 76);
    if ( (*(_BYTE *)(v95 + 2) & 0x20) != 0 )
    {
      if ( !v57 )
      {
        v97 = *(_WORD *)(v95 + 72);
        v98 = (WCHAR *)*((_QWORD *)v155 + 1);
        for ( kk = *v155 >> 1; kk && v97; --kk )
        {
          v100 = *v98++;
          v101 = *(unsigned __int8 *)v96;
          v96 = (const WCHAR *)((char *)v96 + 1);
          if ( v100 != (_WORD)v101 )
          {
            if ( v100 >= 0x61u )
            {
              if ( v100 > 0x7Au )
              {
                v100 = RtlUpcaseUnicodeChar(v100);
              }
              else
              {
                v100 -= 32;
              }
            }
            if ( v101 >= 0x61 )
            {
              if ( v101 > 0x7A )
              {
                LOWORD(v101) = RtlUpcaseUnicodeChar(v101);
              }
              else
              {
                LOWORD(v101) = v101 - 32;
              }
            }
            v102 = v100 - (unsigned __int16)v101;
            if ( v102 )
            {
              goto LABEL_200;
            }
          }
          --v97;
        }
        v102 = kk - v97;
        goto LABEL_200;
      }
      v119 = CmpCompareTwoCompressedNames(v57[1], *(_WORD *)v57, (unsigned __int8 *)(v95 + 76), *(_WORD *)(v95 + 72));
    }
    else
    {
      if ( v57 )
      {
        v132 = v57[1];
        v133 = *(_WORD *)v57;
        for ( mm = *(_WORD *)(v95 + 72) >> 1; mm && v133; --mm )
        {
          v135 = *v96++;
          v136 = *v132++;
          if ( v135 != (_WORD)v136 )
          {
            if ( v135 >= 0x61u )
            {
              if ( v135 > 0x7Au )
              {
                v135 = RtlUpcaseUnicodeChar(v135);
              }
              else
              {
                v135 -= 32;
              }
            }
            if ( v136 >= 0x61 )
            {
              if ( v136 > 0x7A )
              {
                LOWORD(v136) = RtlUpcaseUnicodeChar(v136);
              }
              else
              {
                LOWORD(v136) = v136 - 32;
              }
            }
            v114 = v135 - (unsigned __int16)v136;
            if ( v114 )
            {
              goto LABEL_261;
            }
          }
          --v133;
        }
        v114 = mm - v133;
LABEL_261:
        v102 = -v114;
LABEL_200:
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v150);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, &v150);
        }
        v90 = v102 < 0;
        if ( !v102 )
        {
          v66 = 0;
          v8 = (__int16 *)v154;
          *a5 = *((_DWORD *)v54 + 1);
          goto LABEL_123;
        }
        goto LABEL_203;
      }
      v119 = RtlCompareUnicodeStrings(
               *((PCWCH *)v155 + 1),
               (unsigned __int64)*v155 >> 1,
               v96,
               (unsigned __int64)*(unsigned __int16 *)(v95 + 72) >> 1,
               1u);
    }
    v102 = v119;
    goto LABEL_200;
  }
  v55 = 4;
  for ( nn = 0; nn < 4; ++nn )
  {
    if ( !*((_BYTE *)v54 + nn + 8) )
    {
      v55 = nn;
      break;
    }
  }
  v57 = v156;
  if ( v156 )
  {
    v58 = *(unsigned __int16 *)v156;
  }
  else
  {
    v58 = *v7 >> 1;
  }
  v59 = 0;
  if ( v58 < v55 )
  {
    v55 = v58;
  }
  v60 = 8LL * v29;
  while ( 1 )
  {
    if ( v59 >= v55 )
    {
      v29 = v147;
      v12 = a5;
      goto LABEL_182;
    }
    v61 = v57 ? v57[1][v59] : *(_WORD *)(*((_QWORD *)v155 + 1) + 2LL * v59);
    v62 = *((unsigned __int8 *)v8 + v59 + v60 + 8);
    if ( v61 >= 0x61u )
    {
      v63 = v61 <= 0x7Au ? v61 - 32 : RtlUpcaseUnicodeChar(v61);
    }
    else
    {
      v63 = v61;
    }
    if ( v62 >= 0x61 )
    {
      v64 = v62 <= 0x7A ? v62 - 32 : RtlUpcaseUnicodeChar(v62);
    }
    else
    {
      v64 = v62;
    }
    v65 = v63 - v64;
    if ( v65 )
    {
      break;
    }
    v57 = v156;
    ++v59;
  }
  v66 = 1;
  if ( v65 <= 0 )
  {
    v66 = -1;
  }
LABEL_123:
  if ( v66 )
  {
    if ( v66 >= 0 )
    {
      v67 = *v8;
      v12 = a5;
      v68 = v148;
      *a5 = -1;
      if ( ((v67 - 26220) & 0xFDFF) == 0 )
      {
        v69 = &v8[4 * v148];
        if ( v67 == 26220 )
        {
          for ( i1 = 0; i1 < 4; ++i1 )
          {
            if ( !*((_BYTE *)v69 + i1 + 8) )
            {
              goto LABEL_132;
            }
          }
          i1 = 4;
LABEL_132:
          v71 = v156;
          if ( v156 )
          {
            v72 = *(unsigned __int16 *)v156;
          }
          else
          {
            v72 = *v155 >> 1;
          }
          v73 = 0;
          if ( v72 < i1 )
          {
            i1 = v72;
          }
          LODWORD(v154) = i1;
          while ( 1 )
          {
            if ( v73 >= i1 )
            {
              v12 = a5;
              goto LABEL_208;
            }
            v74 = v71 ? v71[1][v73] : *(_WORD *)(*((_QWORD *)v155 + 1) + 2LL * v73);
            v75 = *((unsigned __int8 *)&v8[4 * v148 + 4] + v73);
            if ( v74 >= 0x61u )
            {
              v76 = v74 <= 0x7Au ? v74 - 32 : RtlUpcaseUnicodeChar(v74);
            }
            else
            {
              v76 = v74;
            }
            if ( v75 >= 0x61 )
            {
              v77 = v75 <= 0x7A ? v75 - 32 : RtlUpcaseUnicodeChar(v75);
            }
            else
            {
              v77 = v75;
            }
            v78 = v76 - v77;
            if ( v78 )
            {
              break;
            }
            v71 = v156;
            ++v73;
            i1 = v154;
          }
          v79 = 1;
          if ( v78 <= 0 )
          {
            v79 = -1;
          }
          goto LABEL_152;
        }
        v71 = v156;
LABEL_208:
        v103 = *(unsigned int *)&v8[4 * v148 + 2];
        v92 = 0;
        v154 = 0xFFFFFFFFLL;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v104 = HvpGetCellFlat(BugCheckParameter3, v103, &v154);
        }
        else
        {
          v104 = HvpGetCellPaged(BugCheckParameter3, v103, (__int64)&v154);
        }
        if ( v104 )
        {
          v105 = (const WCHAR *)(v104 + 76);
          if ( (*(_BYTE *)(v104 + 2) & 0x20) != 0 )
          {
            if ( !v71 )
            {
              v106 = *(_WORD *)(v104 + 72);
              v107 = (WCHAR *)*((_QWORD *)v155 + 1);
              for ( i2 = *v155 >> 1; i2 && v106; --i2 )
              {
                v109 = *v107++;
                v110 = *(unsigned __int8 *)v105;
                v105 = (const WCHAR *)((char *)v105 + 1);
                if ( v109 != (_WORD)v110 )
                {
                  if ( v109 >= 0x61u )
                  {
                    if ( v109 > 0x7Au )
                    {
                      v109 = RtlUpcaseUnicodeChar(v109);
                    }
                    else
                    {
                      v109 -= 32;
                    }
                  }
                  if ( v110 >= 0x61 )
                  {
                    if ( v110 > 0x7A )
                    {
                      LOWORD(v110) = RtlUpcaseUnicodeChar(v110);
                    }
                    else
                    {
                      LOWORD(v110) = v110 - 32;
                    }
                  }
                  v111 = v109 - (unsigned __int16)v110;
                  if ( v111 )
                  {
                    goto LABEL_265;
                  }
                }
                --v106;
              }
              v68 = v148;
              v111 = i2 - v106;
              v92 = 0;
              goto LABEL_226;
            }
            v120 = CmpCompareTwoCompressedNames(
                     v71[1],
                     *(_WORD *)v71,
                     (unsigned __int8 *)(v104 + 76),
                     *(_WORD *)(v104 + 72));
LABEL_290:
            v111 = v120;
            goto LABEL_226;
          }
          if ( !v71 )
          {
            v120 = RtlCompareUnicodeStrings(
                     *((PCWCH *)v155 + 1),
                     (unsigned __int64)*v155 >> 1,
                     v105,
                     (unsigned __int64)*(unsigned __int16 *)(v104 + 72) >> 1,
                     1u);
            v92 = 0;
            goto LABEL_290;
          }
          v137 = v71[1];
          v138 = *(_WORD *)v71;
          for ( i3 = *(_WORD *)(v104 + 72) >> 1; i3 && v138; --i3 )
          {
            v140 = *v105++;
            v141 = *v137++;
            if ( v140 != (_WORD)v141 )
            {
              if ( v140 >= 0x61u )
              {
                if ( v140 > 0x7Au )
                {
                  v140 = RtlUpcaseUnicodeChar(v140);
                }
                else
                {
                  v140 -= 32;
                }
              }
              if ( v141 >= 0x61 )
              {
                if ( v141 > 0x7A )
                {
                  LOWORD(v141) = RtlUpcaseUnicodeChar(v141);
                }
                else
                {
                  LOWORD(v141) = v141 - 32;
                }
              }
              v115 = v140 - (unsigned __int16)v141;
              if ( v115 )
              {
                goto LABEL_264;
              }
            }
            --v138;
          }
          v115 = i3 - v138;
LABEL_264:
          v111 = -v115;
LABEL_265:
          v68 = v148;
          v92 = 0;
LABEL_226:
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v154);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v154);
          }
          if ( v111 )
          {
            if ( v111 < 0 )
            {
              v92 = -1;
            }
            else
            {
              v92 = 1;
            }
          }
          else
          {
            *a5 = *((_DWORD *)v69 + 1);
          }
LABEL_232:
          v79 = v92;
          goto LABEL_152;
        }
LABEL_179:
        v93 = a6;
        *v12 = -1;
        *v93 = 0x80000000;
        return 3221225626LL;
      }
      v91 = CmpDoCompareKeyName(BugCheckParameter3, v155, (__int64)v156, *(_DWORD *)&v8[2 * v148 + 2]);
      v92 = v91;
      if ( v91 == 2 )
      {
        goto LABEL_179;
      }
      if ( v91 )
      {
        goto LABEL_232;
      }
      *v12 = *(_DWORD *)&v8[2 * v148 + 2];
      v79 = 0;
LABEL_152:
      if ( v79 != 2 )
      {
        *a6 = v68;
        return v79 != 0 ? 0xC0000034 : 0;
      }
LABEL_248:
      v12 = a5;
      goto LABEL_179;
    }
    *a6 = v147;
    return 3221225524LL;
  }
  else
  {
    *a6 = v147;
    return 0LL;
  }
}
