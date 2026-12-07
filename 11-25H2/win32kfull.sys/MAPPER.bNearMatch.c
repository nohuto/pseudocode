/*
 * XREFs of ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 * Callers:
 *     ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     ?vEmergency@MAPPER@@QEAAXXZ
 * Callees:
 *     ?bCalcOrientation@MAPPER@@QEAAHXZ
 *     ?bCalculateWishCell@MAPPER@@AEAAHXZ
 *     ?bNoMatch@MAPPER@@QEBAHPEAVPFE@@@Z
 *     ?bSimItalic@IFIOBJ@@QEAAHXZ
 *     ?lfOutPrecision@IFIOBJ@@QEBAEXZ
 *     ?pGetLinkedFontList@PFEOBJ@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 *     ?pvSimBold@IFIOBJ@@QEAAPEAXXZ
 *     memcmp
 */

__int64 __fastcall MAPPER::bNearMatch(MAPPER *this, struct PFEOBJ *a2, unsigned __int8 *a3, int a4)
{
  __int64 v4; // rsi
  int v5; // r12d
  int v6; // ebp
  __int64 v10; // rdx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagPvtData *v15; // rax
  int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // eax
  char v19; // cl
  char v20; // dl
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int8 v24; // di
  __int64 v25; // rsi
  unsigned __int8 *v26; // rax
  unsigned __int8 v27; // bp
  unsigned __int8 *v28; // rdx
  __int64 v29; // rcx
  bool v30; // zf
  int v31; // edx
  struct PFE *v32; // r15
  const wchar_t *v33; // rsi
  const wchar_t *v34; // rdi
  __int64 v35; // rax
  const wchar_t *v36; // rdi
  BOOL v37; // eax
  const wchar_t *v38; // rdi
  int v39; // edx
  __int64 v40; // rcx
  unsigned int v41; // eax
  __int64 v42; // rax
  int v43; // edx
  __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  int v46; // r9d
  int v47; // r8d
  int v48; // ecx
  char v49; // cl
  int v50; // ecx
  unsigned int v51; // eax
  __int64 v52; // r8
  int v53; // ecx
  int v54; // r9d
  __int64 v55; // rax
  char *v56; // r9
  _DWORD *v57; // rax
  int v58; // r8d
  int v59; // r8d
  unsigned int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rax
  unsigned __int8 *v63; // rax
  unsigned __int8 v64; // bp
  unsigned __int64 v65; // rdx
  int v66; // ecx
  unsigned int v67; // eax
  _QWORD *j; // rsi
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rax
  unsigned __int8 *v73; // rax
  int v74; // edx
  int v75; // eax
  unsigned int v76; // edx
  char v77; // cl
  __int64 v78; // rcx
  int v79; // r8d
  int *v80; // r9
  int v81; // r10d
  unsigned int v82; // edx
  int v83; // eax
  int v84; // ecx
  int v85; // eax
  unsigned int v86; // ecx
  _BYTE *v87; // rdx
  _LIST_ENTRY *i; // rsi
  __int64 v89; // rcx
  __int64 v90; // rcx
  _LIST_ENTRY *Flink; // rcx
  __int64 Blink_low; // rax
  _BYTE *v93; // rax
  unsigned int v94; // edx
  __int64 v95; // rax
  int v96; // edi
  __int64 v97; // r8
  int v98; // edx
  int v99; // eax
  int v100; // ecx
  int v101; // edi
  int v102; // r12d
  int v103; // ecx
  int v104; // ecx
  unsigned int v105; // r9d
  unsigned int v106; // r8d
  unsigned int v107; // ecx
  int v108; // r8d
  unsigned int v109; // ecx
  int v110; // r11d
  unsigned int v111; // eax
  int v112; // ecx
  unsigned int v113; // esi
  int v114; // eax
  int v115; // r8d
  int v116; // eax
  int v117; // r10d
  int v118; // r9d
  unsigned int v119; // eax
  unsigned int v120; // eax
  int v121; // r8d
  int v122; // r9d
  unsigned int v123; // ecx
  int v124; // esi
  int v125; // eax
  int v126; // r10d
  int v127; // eax
  int v128; // ecx
  int v129; // ecx
  unsigned int v130; // eax
  __int64 v131; // rdx
  __int64 v132; // rax
  int v133; // r9d
  int v134; // r8d
  _DWORD *v135; // rcx
  int v136; // edi
  int v137; // r9d
  __int64 v138; // r8
  __int64 v139; // rdx
  __int64 v140; // rdx
  int v141; // r8d
  unsigned int v142; // ecx
  _QWORD v143[9]; // [rsp+20h] [rbp-48h] BYREF
  struct PFE *v144; // [rsp+70h] [rbp+8h]
  wchar_t *Str2; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)a2;
  v5 = 0;
  *((_DWORD *)this + 61) &= 0xFFFFB7FF;
  v6 = a4;
  v144 = (struct PFE *)v4;
  Str2 = 0LL;
  v11 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  if ( *(_QWORD *)a2 == *(_QWORD *)(v11 + 19712) )
  {
    *((_DWORD *)this + 61) |= 0x4000u;
  }
  v12 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
  *((_QWORD *)this + 31) = v12;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 2) != 0 )
  {
    goto LABEL_21;
  }
  v143[0] = **(_QWORD **)a2;
  if ( *(_QWORD *)(v143[0] + 136LL) == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v12, v10) + 96) + 20408LL)
    && !PFFOBJ::pPvtDataMatch((PFFOBJ *)v143, 0LL) )
  {
    goto LABEL_21;
  }
  v14 = *(unsigned int *)(*(_QWORD *)a2 + 12LL);
  if ( (v14 & 0x20) != 0 )
  {
    goto LABEL_21;
  }
  if ( *(_QWORD *)(**(_QWORD **)a2 + 136LL) == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v14, v13) + 96) + 20408LL) )
  {
    v143[0] = **(_QWORD **)a2;
    v15 = PFFOBJ::pPvtDataMatch((PFFOBJ *)v143, 0LL);
    if ( v15 )
    {
      if ( (*((_DWORD *)v15 + 2) & 0xC) != 0 && *(char *)(*((_QWORD *)this + 1) + 25LL) >= 0 )
      {
        goto LABEL_21;
      }
    }
  }
  v16 = *((_DWORD *)this + 61);
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 1;
  *((_DWORD *)this + 49) = 1;
  if ( v16 < 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + 48LL) & 0x4000) == 0 )
  {
    goto LABEL_21;
  }
  if ( *(_BYTE *)(*(_QWORD *)this + 86LL) && !*(_QWORD *)(v4 + 72) )
  {
    goto LABEL_21;
  }
  v17 = *((_QWORD *)this + 31);
  v18 = 0;
  v19 = *(_BYTE *)(v17 + 45);
  v20 = *(_BYTE *)(*((_QWORD *)this + 1) + 27LL) & 3;
  if ( v20 )
  {
    v77 = v19 & 2;
    if ( v20 == 1 )
    {
      v18 = v77 != 0 ? 0x3A98 : 0;
    }
    else if ( !v77 )
    {
      v18 = 350;
    }
LABEL_23:
    if ( !v18 )
    {
      goto LABEL_24;
    }
    goto LABEL_15;
  }
  if ( (v19 & 1) == 0 )
  {
    goto LABEL_23;
  }
  v18 = 1;
LABEL_15:
  *((_DWORD *)this + 46) = v18;
  if ( v18 >= *((_DWORD *)this + 45)
    && (v18 != *((_DWORD *)this + 45) || (v16 & 0x1000080) != 0 || *(_DWORD *)(v4 + 80) >= *((_DWORD *)this + 52)) )
  {
    return 0LL;
  }
LABEL_24:
  v22 = *(unsigned __int8 *)(v17 + 45);
  LOBYTE(v22) = v22 & 0x70;
  v23 = *(unsigned __int8 *)(*((_QWORD *)this + 1) + 27LL);
  LOBYTE(v23) = v23 & 0x70;
  if ( (_BYTE)v23 )
  {
    goto LABEL_31;
  }
  if ( *((_BYTE *)this + 276) == 2 )
  {
    v23 = (unsigned __int8)v22;
LABEL_31:
    if ( ((unsigned __int8)v23 & 0xF0u) >= 0x60 )
    {
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( !(_BYTE)v22 )
  {
    goto LABEL_31;
  }
  v23 = 32LL;
  if ( (*((_DWORD *)this + 61) & 0x800000) != 0 )
  {
    v23 = 16LL;
  }
LABEL_32:
  Str2 = *(wchar_t **)(v11 + 8 * ((unsigned __int64)(unsigned __int8)v23 >> 4) + 19744);
LABEL_33:
  if ( (_BYTE)v23 == (_BYTE)v22 )
  {
    goto LABEL_34;
  }
  v58 = 0;
  if ( !(_BYTE)v22 )
  {
    v59 = 8000;
    goto LABEL_96;
  }
  if ( (unsigned __int8)v23 > 0x30u )
  {
    if ( (unsigned __int8)v22 > 0x30u )
    {
      goto LABEL_95;
    }
LABEL_162:
    v58 = 50;
    goto LABEL_95;
  }
  if ( (unsigned __int8)v22 > 0x30u )
  {
    goto LABEL_162;
  }
LABEL_95:
  v59 = v58 + 9000;
LABEL_96:
  v23 = (unsigned int)(v59 + *((_DWORD *)this + 46));
  *((_DWORD *)this + 46) = v23;
  if ( (unsigned int)v23 >= *((_DWORD *)this + 45)
    && ((_DWORD)v23 != *((_DWORD *)this + 45)
     || (*((_DWORD *)this + 61) & 0x1000080) != 0
     || *(_DWORD *)(v4 + 80) >= *((_DWORD *)this + 52)) )
  {
    return 0LL;
  }
LABEL_34:
  v24 = *((_BYTE *)this + 276);
  if ( v24 != 1 && (*((_DWORD *)this + 61) & 0x8000000) == 0 )
  {
    v61 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
    v62 = *(int *)(v61 + 40);
    if ( (_DWORD)v62 )
    {
      if ( v24 == 0xFE )
      {
        v24 = -2;
      }
      else
      {
        v63 = (unsigned __int8 *)(v61 + v62);
        v64 = *v63;
        v65 = (unsigned __int64)(v63 + 16);
        while ( (unsigned __int64)v63 < v65 )
        {
          if ( *v63 == v24 )
          {
            goto LABEL_116;
          }
          if ( *v63 == 1 )
          {
            break;
          }
          ++v63;
        }
        if ( *(_QWORD *)(*(_QWORD *)a2 + 120LL) )
        {
          for ( i = PFEOBJ::pGetLinkedFontList(a2, v65)->Flink; ; i = i->Flink )
          {
            v89 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
            v90 = v89 ? v89 + 16 : *(_QWORD *)(W32GetSessionState(0LL, v87) + 96) + 14136LL;
            if ( i == (_LIST_ENTRY *)v90 )
            {
              break;
            }
            Flink = i[2].Flink[2].Flink;
            Blink_low = SLODWORD(Flink[2].Blink);
            if ( (_DWORD)Blink_low )
            {
              v93 = (char *)Flink + Blink_low;
              v87 = v93 + 16;
              while ( v93 < v87 )
              {
                if ( *v93 == v24 )
                {
                  goto LABEL_116;
                }
                if ( *v93 == 1 )
                {
                  break;
                }
                ++v93;
              }
            }
            else if ( BYTE4(Flink[2].Blink) == v24 )
            {
              goto LABEL_116;
            }
          }
        }
        v24 = v64;
LABEL_116:
        v6 = a4;
      }
    }
    else
    {
      v24 = *(_BYTE *)(v61 + 44);
    }
    *a3 = v24;
    if ( *((_BYTE *)this + 276) != v24 )
    {
      v66 = *((_DWORD *)this + 61);
      if ( (v66 & 0x4000000) == 0 )
      {
        goto LABEL_21;
      }
      v67 = *((_DWORD *)this + 46) + 65000;
      *((_DWORD *)this + 46) = v67;
      if ( v67 >= *((_DWORD *)this + 45) )
      {
        if ( v67 != *((_DWORD *)this + 45) )
        {
          return 0LL;
        }
        if ( (v66 & 0x1000080) != 0 )
        {
          return 0LL;
        }
        v32 = v144;
        if ( *((_DWORD *)v144 + 20) >= *((_DWORD *)this + 52) )
        {
          return 0LL;
        }
        goto LABEL_51;
      }
    }
LABEL_50:
    v32 = v144;
    goto LABEL_51;
  }
  v25 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
  if ( *(_DWORD *)(v25 + 40) )
  {
    if ( v24 == 1 )
    {
      v24 = *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v23, v22) + 96) + 19736LL);
    }
    if ( v24 == 0xFE )
    {
      v24 = -2;
    }
    else
    {
      v26 = (unsigned __int8 *)(v25 + *(int *)(v25 + 40));
      v27 = *v26;
      v28 = v26 + 16;
      while ( v26 < v28 )
      {
        if ( *v26 == v24 )
        {
          goto LABEL_46;
        }
        if ( *v26 == 1 )
        {
          break;
        }
        ++v26;
      }
      v29 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
      if ( v29 )
      {
        for ( j = *(_QWORD **)(v29 + 16); ; j = (_QWORD *)*j )
        {
          v69 = *(_QWORD *)(*(_QWORD *)a2 + 120LL);
          v70 = v69 ? v69 + 16 : *(_QWORD *)(W32GetSessionState(0LL, v28) + 96) + 14136LL;
          if ( j == (_QWORD *)v70 )
          {
            break;
          }
          v71 = *(_QWORD *)(j[4] + 32LL);
          v72 = *(int *)(v71 + 40);
          if ( (_DWORD)v72 )
          {
            v73 = (unsigned __int8 *)(v71 + v72);
            v28 = v73 + 16;
            while ( v73 < v28 )
            {
              if ( *v73 == v24 )
              {
                goto LABEL_46;
              }
              if ( *v73 == 1 )
              {
                break;
              }
              ++v73;
            }
          }
          else if ( *(_BYTE *)(v71 + 44) == v24 )
          {
            goto LABEL_46;
          }
        }
      }
      v24 = v27;
LABEL_46:
      v6 = a4;
    }
  }
  else
  {
    v24 = *(_BYTE *)(v25 + 44);
  }
  v30 = *((_BYTE *)this + 276) == 1;
  *a3 = v24;
  if ( !v30 )
  {
    goto LABEL_50;
  }
  v31 = *((_DWORD *)this + 61);
  if ( (v31 & 0x8000000) != 0 )
  {
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v11 + 19736) == v24 )
  {
    goto LABEL_50;
  }
  v60 = *((_DWORD *)this + 46) + 2;
  *((_DWORD *)this + 46) = v60;
  if ( v60 < *((_DWORD *)this + 45) )
  {
    goto LABEL_50;
  }
  if ( v60 != *((_DWORD *)this + 45) )
  {
    return 0LL;
  }
  if ( (v31 & 0x1000080) != 0 )
  {
    return 0LL;
  }
  v32 = v144;
  if ( *((_DWORD *)v144 + 20) >= *((_DWORD *)this + 52) )
  {
    return 0LL;
  }
LABEL_51:
  if ( v6 )
  {
    v33 = (const wchar_t *)*((_QWORD *)this + 2);
    v34 = (const wchar_t *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + *(int *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + 8LL));
    if ( _wcsicmp(v33, v34) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + 48LL) & 0x8000000) == 0 )
      {
        goto LABEL_63;
      }
      v35 = -1LL;
      do
      {
        v30 = v34[++v35] == 0;
      }
      while ( !v30 );
      v36 = &v34[v35];
      v37 = 0;
      v38 = v36 + 1;
      do
      {
        if ( !*v38 )
        {
          break;
        }
        v39 = _wcsicmp(v33, v38);
        v40 = -1LL;
        do
        {
          v30 = v38[++v40] == 0;
        }
        while ( !v30 );
        v38 += v40 + 1;
        v37 = v39 == 0;
      }
      while ( v39 );
      if ( v37 )
      {
        ++*((_DWORD *)this + 46);
      }
      else
      {
LABEL_63:
        if ( Str2
          && !_wcsicmp(
                (const wchar_t *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + *(int *)(*(_QWORD *)(*(_QWORD *)a2 + 32LL) + 8LL)),
                Str2) )
        {
          *((_DWORD *)this + 46) += 9000;
        }
        else
        {
          *((_DWORD *)this + 46) += 10000;
        }
      }
    }
    v41 = *((_DWORD *)this + 46);
    if ( v41 >= *((_DWORD *)this + 45)
      && (v41 != *((_DWORD *)this + 45)
       || (*((_DWORD *)this + 61) & 0x1000080) != 0
       || *((_DWORD *)v32 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
  v42 = *((_QWORD *)this + 31);
  v43 = *((_DWORD *)this + 61);
  v44 = *(int *)(v42 + 8);
  if ( (v43 & 0x2000000) != 0 )
  {
    if ( *(_WORD *)(v44 + v42) != 64 )
    {
      goto LABEL_21;
    }
  }
  else if ( *(_WORD *)(v44 + v42) == 64 )
  {
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(v42 + 48) & 0x3000010) == 0 )
  {
    if ( (v43 & 4) == 0 && !(unsigned int)MAPPER::bCalculateWishCell(this) )
    {
      goto LABEL_21;
    }
    v78 = *((_QWORD *)this + 31);
    if ( (*((_DWORD *)this + 61) & 2) != 0 )
    {
      v79 = *(__int16 *)(v78 + 56);
    }
    else
    {
      v79 = *(__int16 *)(v78 + 60) + *(__int16 *)(v78 + 62);
    }
    v80 = (int *)((char *)this + 164);
    v81 = *((_DWORD *)this + 41);
    if ( v79 < v81
      && (*(_DWORD *)(v78 + 48) & 0x100000) != 0
      && (*((_DWORD *)this + 61) & 0x8000) == 0
      && v81 > 7 * v79 / 4 )
    {
      v83 = v81 + v79 / 4;
      if ( !v79 || v83 == 0x80000000 && v79 == -1 )
      {
        return 0LL;
      }
      v80 = (int *)((char *)this + 164);
      v82 = 0;
      v84 = v83 / v79;
      if ( (unsigned int)(v83 / v79) > 8 )
      {
        v84 = 8;
      }
      *((_DWORD *)this + 49) = v84;
      if ( v84 > 1 )
      {
        if ( (*((_DWORD *)this + 61) & 0x800) == 0 && v84 + 2 >= v79 )
        {
          return 0LL;
        }
        v79 *= v84;
        v82 = (20 * v84) | (5 * (v84 - 1));
      }
    }
    else
    {
      *((_DWORD *)this + 49) = 1;
      v82 = 0;
    }
    v85 = *v80;
    if ( *v80 < v79 )
    {
      v108 = v79 - v85;
      if ( (*((_DWORD *)this + 61) & 0x1080) == 0x1080 )
      {
        if ( v108 > 1 )
        {
          v82 += 150 * (v108 + 20);
        }
      }
      else
      {
        v82 += 150 * (v108 + 4);
      }
    }
    else
    {
      v82 += 150 * (v85 - v79);
    }
    if ( v82 )
    {
      v86 = v82 + *((_DWORD *)this + 46);
      *((_DWORD *)this + 46) = v86;
      if ( v86 >= *((_DWORD *)this + 45)
        && (v86 != *((_DWORD *)this + 45)
         || (*((_DWORD *)this + 61) & 0x1000080) != 0
         || *((_DWORD *)v32 + 20) >= *((_DWORD *)this + 52)) )
      {
        return 0LL;
      }
      if ( v82 >= 0x2710 && (*((_DWORD *)this + 61) & 0x4800) == 0 )
      {
        return 0LL;
      }
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)this + 71LL) )
  {
    if ( IFIOBJ::lfOutPrecision((MAPPER *)((char *)this + 248)) == 6 && (*((_DWORD *)this + 61) & 0x4000) == 0 )
    {
      v132 = *((_QWORD *)this + 31);
      v133 = *(_DWORD *)(v131 + 52);
      v134 = *(_DWORD *)(v132 + 128);
      v135 = (_DWORD *)(v132 + 132);
      if ( (v133 != v134 || *(_DWORD *)(v131 + 56) != *v135) && *v135 * v133 != *(_DWORD *)(v131 + 56) * v134 )
      {
        goto LABEL_21;
      }
    }
  }
  v45 = *(unsigned __int16 *)(*((_QWORD *)this + 31) + 52LL);
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 20LL) )
  {
    if ( (v45 & 1) == 0 )
    {
      if ( (unsigned int)IFIOBJ::bSimItalic((MAPPER *)((char *)this + 248)) )
      {
        *((_DWORD *)this + 47) |= 0x4000u;
        v103 = 1;
      }
      else
      {
        v103 = 4;
      }
      v45 = (unsigned int)(*((_DWORD *)this + 46) + v103);
      *((_DWORD *)this + 46) = v45;
      if ( (unsigned int)v45 >= *((_DWORD *)this + 45)
        && ((_DWORD)v45 != *((_DWORD *)this + 45)
         || (*((_DWORD *)this + 61) & 0x1000080) != 0
         || *((_DWORD *)v32 + 20) >= *((_DWORD *)this + 52)) )
      {
        return 0LL;
      }
    }
  }
  else if ( (v45 & 1) != 0 )
  {
    v120 = *((_DWORD *)this + 46) + 4;
    *((_DWORD *)this + 46) = v120;
    if ( v120 >= *((_DWORD *)this + 45)
      && (v120 != *((_DWORD *)this + 45)
       || (*((_DWORD *)this + 61) & 0x1000080) != 0
       || *((_DWORD *)v32 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
  v46 = *((_DWORD *)this + 61);
  v47 = *(unsigned __int16 *)(*((_QWORD *)this + 31) + 46LL) - *((_DWORD *)this + 43);
  if ( (v46 & 0x200000) != 0 )
  {
    v75 = *((_DWORD *)this + 43) - *(unsigned __int16 *)(*((_QWORD *)this + 31) + 46LL);
    if ( v47 > 0 )
    {
      v75 = *(unsigned __int16 *)(*((_QWORD *)this + 31) + 46LL) - *((_DWORD *)this + 43);
    }
    v76 = *((_DWORD *)this + 46) + ((19 * v75) >> 7);
    *((_DWORD *)this + 46) = v76;
    if ( v76 >= *((_DWORD *)this + 45)
      && (v76 != *((_DWORD *)this + 45) || (v46 & 0x1000080) != 0 || *((_DWORD *)v32 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
  else if ( v47 )
  {
    if ( v47 < 0 )
    {
      v47 = *((_DWORD *)this + 43) - *(unsigned __int16 *)(*((_QWORD *)this + 31) + 46LL);
      if ( v47 > 150 )
      {
        if ( IFIOBJ::pvSimBold((MAPPER *)((char *)this + 248)) )
        {
          *((_DWORD *)this + 47) |= 0x2000u;
          v47 -= 120;
        }
      }
    }
    v94 = *((_DWORD *)this + 46) + ((73 * v47) >> 8);
    *((_DWORD *)this + 46) = v94;
    if ( v94 >= *((_DWORD *)this + 45)
      && (v94 != *((_DWORD *)this + 45) || (v46 & 0x1000080) != 0 || *((_DWORD *)v32 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
  if ( (v46 & 0x80u) == 0 )
  {
    v48 = *(_DWORD *)(*((_QWORD *)this + 31) + 48LL);
    if ( (v48 & 1) == 0
      && (v48 & 2) != 0
      && ((v46 & 0x10000) != 0
       || *(_BYTE *)(*(_QWORD *)this + 70LL)
       || ((v46 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)this + 52LL) != *(_DWORD *)(*(_QWORD *)this + 56LL))
       && (v48 & 0x40000000) == 0) )
    {
      goto LABEL_21;
    }
    v45 = *(unsigned __int8 *)(*((_QWORD *)this + 1) + 24LL);
    if ( (_BYTE)v45 == 7 )
    {
      if ( IFIOBJ::lfOutPrecision((MAPPER *)((char *)this + 248)) != 8 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      if ( (_BYTE)v45 != 10 )
      {
        goto LABEL_78;
      }
      if ( *(int *)(*((_QWORD *)this + 31) + 48LL) >= 0 )
      {
        goto LABEL_21;
      }
    }
LABEL_79:
    if ( !*(_DWORD *)(*((_QWORD *)Gre::Base::Globals((Gre::Base *)v45) + 221) + 1573012LL)
      || (v49 = *(_BYTE *)(*((_QWORD *)this + 1) + 24LL), ((v49 - 5) & 0xFA) == 0) && v49 != 9 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)this + 69LL) )
      {
        goto LABEL_83;
      }
    }
    goto LABEL_81;
  }
LABEL_78:
  if ( *(_BYTE *)(*((_QWORD *)this + 1) + 24LL) != 9 )
  {
    goto LABEL_79;
  }
LABEL_81:
  v50 = *((_DWORD *)this + 61);
  if ( (v50 & 0x80u) != 0
    || (v74 = *(_DWORD *)(*((_QWORD *)this + 31) + 48LL), (v74 & 1) == 0)
    && ((v74 & 2) != 0 || (v74 & 4) != 0 || (v74 & 8) == 0) )
  {
    v51 = *((_DWORD *)this + 46) + 2;
    *((_DWORD *)this + 46) = v51;
    if ( v51 >= *((_DWORD *)this + 45)
      && (v51 != *((_DWORD *)this + 45) || (v50 & 0x1000080) != 0 || *((_DWORD *)v32 + 20) >= *((_DWORD *)this + 52)) )
    {
      return 0LL;
    }
  }
LABEL_83:
  v52 = *((_QWORD *)this + 31);
  if ( (*(_DWORD *)(v52 + 48) & 0x2000010) != 0 )
  {
    goto LABEL_84;
  }
  v95 = *((_QWORD *)this + 1);
  v96 = *(__int16 *)(v52 + 76);
  *((_DWORD *)this + 48) = 1;
  if ( *(_DWORD *)(v95 + 4) )
  {
    if ( (*((_DWORD *)this + 61) & 4) == 0 && !(unsigned int)MAPPER::bCalculateWishCell(this) )
    {
      goto LABEL_21;
    }
    v97 = *((_QWORD *)this + 31);
    v98 = *(_DWORD *)(v97 + 48);
    if ( (*((_DWORD *)this + 61) & 0x8000) == 0 && (v98 & 0x100000) != 0 && (v128 = *((_DWORD *)this + 42), v128 > v96) )
    {
      v129 = v128 - (v96 + 1) / 2;
      if ( !v96 || v129 == 0x80000000 && v96 == -1 )
      {
        return 0LL;
      }
      v130 = v129 / v96 + 1;
      if ( v130 > 5 )
      {
        v130 = 5;
      }
      *((_DWORD *)this + 48) = v130;
    }
    else if ( (v98 & 0x1000000) != 0 )
    {
      v136 = *((_DWORD *)this + 41) * v96;
      v137 = *(__int16 *)(v97 + 60) + *(__int16 *)(v97 + 62);
      if ( !v137 || v136 == 0x80000000 && v137 == -1 )
      {
        return 0LL;
      }
      v96 = v136 / v137;
    }
    v99 = *((_DWORD *)this + 48);
    if ( v99 > 1 )
    {
      v96 *= v99;
      v5 = (v99 - 1) | (20 * v99);
    }
    v100 = *((_DWORD *)this + 42) - v96;
    v101 = v96 - *((_DWORD *)this + 42);
    if ( v100 >= 0 )
    {
      v101 = v100;
    }
    v102 = 50 * v101 + v5;
    if ( v102 )
    {
      *((_DWORD *)this + 46) += v102;
      if ( (unsigned int)MAPPER::bNoMatch(this, v32) )
      {
        return 0LL;
      }
    }
    goto LABEL_84;
  }
  if ( (*((_DWORD *)this + 61) & 0x8000) != 0 || (*(_DWORD *)(v52 + 48) & 0x100000) == 0 )
  {
    goto LABEL_84;
  }
  v109 = *(_DWORD *)(*(_QWORD *)this + 52LL);
  if ( !v109 )
  {
    return 0LL;
  }
  v110 = *(_DWORD *)(v52 + 128);
  v111 = 100 * *(_DWORD *)(*(_QWORD *)this + 56LL) / v109;
  v112 = *(_DWORD *)(v52 + 132);
  v113 = v111;
  v114 = 100 * v110;
  if ( !v112 || v114 == 0x80000000 && v112 == -1 )
  {
    return 0LL;
  }
  v115 = *((_DWORD *)this + 49);
  v116 = v114 / v112;
  v117 = v116;
  if ( !v115 || v116 == 0x80000000 && v115 == -1 )
  {
    return 0LL;
  }
  v118 = 0;
  v119 = v116 / v115;
  if ( v110 == v112 && *(_DWORD *)(*(_QWORD *)this + 52LL) == *(_DWORD *)(*(_QWORD *)this + 56LL) )
  {
    v118 = 1;
    if ( v115 == 1 )
    {
      goto LABEL_84;
    }
    goto LABEL_297;
  }
  if ( v113 > (3 * v119) >> 1 )
  {
    if ( !v119 )
    {
      goto LABEL_21;
    }
    v115 = v113 / v119;
LABEL_297:
    if ( (unsigned int)v115 > 5 )
    {
      v115 = 5;
    }
    *((_DWORD *)this + 48) = v115;
    v5 = 20 * v115;
  }
  if ( !v118 || *((_DWORD *)this + 48) != *((_DWORD *)this + 49) )
  {
    v123 = *((_DWORD *)this + 49);
    if ( !v123 )
    {
      goto LABEL_21;
    }
    v124 = v113 - *((_DWORD *)this + 48) * v117 / v123;
    v125 = -v124;
    if ( v124 > 0 )
    {
      v125 = v124;
    }
    v5 += 30 * v125;
  }
  if ( v5 )
  {
    *((_DWORD *)this + 46) += v5;
    if ( (unsigned int)MAPPER::bNoMatch(this, v32) )
    {
      return 0LL;
    }
  }
LABEL_84:
  v53 = *((_DWORD *)this + 48);
  if ( v53 <= 1 && *((int *)this + 49) <= 1 )
  {
    goto LABEL_86;
  }
  v121 = *((_DWORD *)this + 49);
  v122 = *((_DWORD *)this + 46) + 50;
  *((_DWORD *)this + 46) = v122;
  if ( v53 <= v121 )
  {
    if ( v53 >= v121 )
    {
      goto LABEL_289;
    }
    if ( v53 )
    {
      v126 = 100 * v121;
      if ( v53 == 1 )
      {
        goto LABEL_316;
      }
      v127 = (v126 + v53 / 2) / v53;
      goto LABEL_315;
    }
LABEL_21:
    *((_DWORD *)this + 46) = -2;
    return 0LL;
  }
  if ( !v121 )
  {
    goto LABEL_21;
  }
  v126 = 100 * v53;
  if ( v121 != 1 )
  {
    v127 = (v126 + v121 / 2) / v121;
LABEL_315:
    v126 = v127;
  }
LABEL_316:
  *((_DWORD *)this + 46) = v122 + 4 * v126;
LABEL_289:
  if ( (unsigned int)MAPPER::bNoMatch(this, v32) )
  {
    return 0LL;
  }
LABEL_86:
  if ( (*(_DWORD *)(*((_QWORD *)this + 31) + 48LL) & 0x10) == 0 )
  {
    v104 = *((_DWORD *)this + 61);
    if ( (v104 & 0x41000) != 0x41000 )
    {
      if ( (v104 & 0x80000) == 0 && !(unsigned int)MAPPER::bCalcOrientation(this) )
      {
        goto LABEL_21;
      }
      v105 = *((_DWORD *)this + 44);
      v106 = v105 - *(_DWORD *)(*(_QWORD *)a2 + 68LL);
      if ( v106 )
      {
        if ( (*((_DWORD *)this + 61) & 0x480) != 0x480 )
        {
          goto LABEL_247;
        }
        if ( v106 > v105 )
        {
          v106 = *(_DWORD *)(*(_QWORD *)a2 + 68LL) - *((_DWORD *)this + 44);
        }
        v106 %= 0x384u;
        if ( v106 )
        {
LABEL_247:
          if ( (*(_DWORD *)(*((_QWORD *)this + 31) + 48LL) & 0x200000) == 0 )
          {
            goto LABEL_21;
          }
          v107 = -v106;
          if ( v106 <= v105 )
          {
            v107 = v106;
          }
          if ( v107 != 900 * (v107 / 0x384) )
          {
            goto LABEL_21;
          }
        }
      }
    }
  }
  v54 = *((_DWORD *)this + 61);
  if ( (v54 & 0x400000) != 0 )
  {
    ++*((_DWORD *)this + 46);
    if ( (unsigned int)MAPPER::bNoMatch(this, v32) )
    {
      return 0LL;
    }
  }
  if ( v54 < 0 )
  {
    v56 = (char *)this + 100;
    v57 = (_DWORD *)((char *)this + 96);
  }
  else
  {
    v55 = *((_QWORD *)this + 1);
    v56 = (char *)(v55 + 356);
    v57 = (_DWORD *)(v55 + 352);
  }
  if ( *v57 )
  {
    v138 = *((_QWORD *)this + 31);
    if ( *(_DWORD *)(v138 + 4) < 0x10u )
    {
      goto LABEL_21;
    }
    v139 = *(int *)(v138 + 204);
    if ( !(_DWORD)v139 )
    {
      goto LABEL_21;
    }
    v140 = v138 + v139;
    if ( !v140 )
    {
      goto LABEL_21;
    }
    v141 = *(_DWORD *)(v140 + 4);
    if ( v141 && *v57 == v141 && *((_DWORD *)this + 46) <= 0x88B8u )
    {
      *((_QWORD *)this + 35) = v32;
    }
    v142 = *(_DWORD *)(v140 + 4);
    if ( *v57 != v142 || memcmp(v56, (const void *)(v140 + 8), 4LL * v142) )
    {
      goto LABEL_21;
    }
  }
  return 1LL;
}
