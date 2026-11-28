/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800301B0
 * Callers:
 *     PathCchCanonicalizeEx @ 0x18002EE30 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800CC770 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCanonicalizeW @ 0x1800F66D0 (PathCanonicalizeW.c)
 *     PathCchCanonicalize @ 0x180100640 (PathCchCanonicalize.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCchIsRoot @ 0x18002CEA0 (PathCchIsRoot.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     GetModuleHandleW @ 0x180031190 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(WCHAR *pszPath, unsigned __int64 a2, wint_t *a3, enum PATHCCH_OPTIONS a4)
{
  char v4; // r12
  WCHAR *v7; // rdi
  const WCHAR *v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  WCHAR *v11; // rdx
  WCHAR *v12; // rax
  unsigned int v13; // ebp
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  HMODULE ModuleHandleW; // rax
  unsigned __int64 v17; // r13
  char v18; // cl
  bool (__fastcall *v19)(__int16); // rbx
  const wchar_t *v20; // rax
  int v21; // r15d
  const unsigned __int16 *v22; // r14
  WCHAR *v23; // rbx
  const unsigned __int16 *v24; // rbp
  unsigned __int64 v25; // r11
  int v26; // ecx
  unsigned __int64 i; // rsi
  wchar_t *v28; // rax
  wchar_t *v29; // rbp
  unsigned __int64 v30; // rax
  __int64 v31; // r10
  const unsigned __int16 *v32; // rcx
  unsigned __int64 v33; // rdx
  WCHAR *v34; // r9
  unsigned __int64 v35; // rbp
  __int64 v36; // rax
  unsigned __int64 v37; // rcx
  const WCHAR *v38; // rcx
  __int64 v39; // r10
  __int64 v40; // rax
  unsigned __int64 v41; // rdx
  WCHAR *v42; // r9
  bool v43; // zf
  const wchar_t *v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  unsigned __int64 v47; // rax
  WCHAR *v48; // rdx
  _WORD *v49; // r11
  int v50; // r10d
  unsigned __int16 *v51; // rdx
  const wchar_t *v52; // r8
  int v53; // ecx
  int v54; // r9d
  WCHAR *j; // rbx
  __int64 v56; // rax
  unsigned __int64 v57; // rdx
  WCHAR *v58; // rax
  WCHAR *v59; // rcx
  __int64 v60; // r9
  WCHAR *v61; // rax
  WCHAR *v62; // rax
  __int64 v63; // rcx
  __int64 v64; // r10
  int v65; // r10d
  const wchar_t *v66; // r9
  const unsigned __int16 *v67; // r8
  int v68; // ecx
  int v69; // edx
  __int64 v70; // rcx
  const WCHAR *v71; // r8
  __int64 v72; // rax
  WCHAR *v73; // rdx
  WCHAR *v74; // rax
  __int64 v75; // rax
  const WCHAR *v76; // r8
  unsigned __int64 v77; // rcx
  WCHAR *v78; // rdx
  WCHAR *v79; // rax
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // rcx
  const WCHAR *v82; // r12
  __int64 v83; // rdx
  WCHAR *v84; // rax
  unsigned __int16 v85; // ax
  __int64 v86; // rax
  const WCHAR *v87; // r8
  unsigned __int64 v88; // rcx
  WCHAR *v89; // rdx
  WCHAR *v90; // rax
  const wchar_t *v91; // r9
  __int64 v92; // rcx
  __int64 v93; // r8
  unsigned __int64 v94; // rax
  WCHAR *v95; // rdx
  __int64 v96; // r10
  __int64 v97; // rdx
  const wchar_t *v98; // r8
  unsigned __int64 v99; // rax
  WCHAR *v100; // rcx
  char v101; // [rsp+20h] [rbp-98h]
  int v102; // [rsp+28h] [rbp-90h]
  unsigned __int64 v103; // [rsp+30h] [rbp-88h]
  char v104; // [rsp+38h] [rbp-80h]
  int v105; // [rsp+3Ch] [rbp-7Ch]
  const unsigned __int16 *v106; // [rsp+40h] [rbp-78h]
  __int64 v107; // [rsp+48h] [rbp-70h]
  bool (__fastcall *v108)(__int16); // [rsp+50h] [rbp-68h]
  int v109; // [rsp+58h] [rbp-60h]
  const WCHAR *v110; // [rsp+60h] [rbp-58h]
  wchar_t *Control; // [rsp+68h] [rbp-50h]

  v104 = a4;
  v4 = a4;
  v7 = pszPath;
  if ( !a2 )
    return (unsigned int)-2147024809;
  if ( a2 > 0x7FFFFFFF )
  {
    v13 = -2147024809;
    *pszPath = 0;
    return v13;
  }
  v8 = &word_1802A5FA4;
  v9 = a2;
  v10 = 2147483646LL;
  v11 = v7;
  do
  {
    if ( !v10 )
      break;
    if ( !*v8 )
      break;
    *v11++ = *v8++;
    --v10;
    --v9;
  }
  while ( v9 );
  v12 = v11 - 1;
  v13 = -2147024774;
  if ( v9 )
  {
    v12 = v11;
    v13 = 0;
  }
  *v12 = 0;
  if ( !v9 )
    return v13;
  if ( a2 > 0x8000 )
    return 2147942487LL;
  if ( (a4 & 1) != 0 )
  {
    if ( (a4 & 6) != 0 && (((a4 & 6) - 1LL) & a4 & 6) != 0 )
      return 2147942487LL;
  }
  else if ( (a4 & 6) != 0 && (a4 & 1) == 0 )
  {
    return 2147942487LL;
  }
  if ( (a4 & 0x11) != 0 && (((a4 & 0x11) - 1LL) & a4 & 0x11) != 0 )
    return 2147942487LL;
  if ( (a4 & 1) != 0 && (a4 & 6) == 0 )
  {
    if ( (RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled) == 0LL
      && (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
          RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
          (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) == 0)
      || !RtlAreLongPathsEnabled() )
    {
      v4 |= 4u;
      v104 = v4;
    }
  }
  if ( a2 <= 0x104 )
  {
    v4 &= 0xF8u;
    v104 = v4;
  }
  v17 = 0x8000LL;
  v109 = v4 & 0x11;
  if ( (v4 & 0x11) == 0 )
    v17 = 260LL;
  if ( a2 < v17 )
    v17 = a2;
  v103 = v17;
  if ( (v4 & 0x40) != 0 )
  {
    v18 = 1;
    v19 = (bool (__fastcall *)(__int16))IsBackOrForwardSlash;
  }
  else
  {
    v18 = 0;
    v19 = IsBackslash;
  }
  v101 = v18;
  v20 = L"\\/";
  v108 = v19;
  if ( !v18 )
    v20 = L"\\";
  v110 = L"\\";
  Control = (wchar_t *)v20;
  if ( !v19(*a3) || !v19(a3[1]) )
    goto LABEL_36;
  if ( a3[2] == 63 )
  {
    v65 = 5;
    v66 = L"\\UNC\\";
    v67 = a3 + 3;
    while ( 1 )
    {
      v68 = *v67;
      if ( (unsigned __int16)(v68 - 65) <= 0x19u )
        v68 += 32;
      v69 = *v66;
      if ( (unsigned __int16)(v69 - 65) <= 0x19u )
        v69 += 32;
      if ( !--v65 || !v68 )
        break;
      ++v67;
      ++v66;
      if ( v68 != v69 )
        goto LABEL_36;
    }
    if ( v68 == v69 )
    {
      v56 = 8LL;
      goto LABEL_237;
    }
LABEL_36:
    v102 = 0;
    v107 = 0LL;
    v21 = v13;
    v22 = a3;
    v23 = v7;
    if ( IsExtendedLengthDosDevicePath(a3) )
    {
      v24 = a3 + 4;
      v106 = a3 + 4;
      if ( !iswalpha(a3[4]) )
        goto LABEL_38;
      v43 = a3[5] == 58;
    }
    else
    {
      v24 = a3;
      v106 = a3;
      if ( !iswalpha(*a3) )
        goto LABEL_38;
      v43 = a3[1] == 58;
    }
    if ( v43 )
    {
      if ( (v4 & 5) == 5 || (v4 & 0x10) != 0 )
      {
        v22 = v24;
        v107 = 4LL;
        v44 = L"\\\\?\\";
        v45 = 0LL;
        v46 = 2147483646LL;
        v25 = v17;
        v47 = v17;
        v48 = v7;
        while ( 1 )
        {
          if ( !v46 )
            goto LABEL_141;
          if ( !*v44 )
            break;
          *v48++ = *v44++;
          --v46;
          ++v45;
          if ( !--v47 )
            goto LABEL_102;
        }
        if ( v47 )
        {
LABEL_141:
          *v48 = 0;
          v23 = &v7[v45];
          v21 = 0;
          v17 -= v45;
        }
        else
        {
LABEL_102:
          *(v48 - 1) = 0;
          v23 = &v7[v45 - 1];
          v17 -= v45 - 1;
          v21 = -2147024774;
        }
        goto LABEL_39;
      }
      v22 = v24;
    }
LABEL_38:
    v25 = v17;
LABEL_39:
    v26 = 0;
    goto LABEL_40;
  }
  if ( PathIsVolumeGUIDWorker(a3) )
    goto LABEL_36;
  v56 = 2LL;
LABEL_237:
  v22 = &a3[v56];
  if ( (v4 & 5) == 5 || (v4 & 0x10) != 0 )
  {
    v106 = &a3[v56];
    v96 = 0LL;
    v107 = 6LL;
    v97 = 2147483646LL;
    v98 = L"\\\\?\\UNC\\";
    v99 = v17;
    v100 = v7;
    while ( 1 )
    {
      if ( !v97 )
        goto LABEL_253;
      if ( !*v98 )
        break;
      *v100++ = *v98++;
      --v97;
      ++v96;
      if ( !--v99 )
        goto LABEL_251;
    }
    if ( v99 )
    {
LABEL_253:
      v25 = v17;
      v23 = &v7[v96];
      *v100 = 0;
      v21 = 0;
      v26 = 1;
      v17 -= v96;
      v102 = 1;
    }
    else
    {
LABEL_251:
      v25 = v17;
      *(v100 - 1) = 0;
      v23 = &v7[v96 - 1];
      v26 = 1;
      v21 = -2147024774;
      v102 = 1;
      v17 -= v96 - 1;
    }
LABEL_40:
    v105 = v4 & 5;
    if ( v105 == 5 && v107 && v25 <= v107 + 260 )
    {
      v102 = v26;
      v105 = 5;
      if ( v25 <= 0x104 )
      {
        v70 = v25;
        v17 = v25;
      }
      else
      {
        v70 = 260LL;
        v17 = 260LL;
      }
      v103 = v70;
      v71 = &word_1802A5FA4;
      v72 = 2147483646LL;
      v73 = v7;
      do
      {
        if ( !v72 )
          break;
        if ( !*v71 )
          break;
        *v73++ = *v71++;
        --v72;
        --v70;
      }
      while ( v70 );
      v107 = 0LL;
      v74 = v73 - 1;
      v21 = -2147024774;
      if ( v70 )
      {
        v74 = v73;
        v21 = 0;
      }
      v22 = a3;
      v23 = v7;
      *v74 = 0;
    }
    goto LABEL_41;
  }
  v91 = L"\\\\";
  v92 = 0LL;
  v93 = 2147483646LL;
  v94 = v17;
  v95 = v7;
  while ( v93 )
  {
    if ( !*v91 )
    {
      if ( !v94 )
      {
LABEL_243:
        *(v95 - 1) = 0;
        v23 = &v7[v92 - 1];
        v17 -= v92 - 1;
        v21 = -2147024774;
        goto LABEL_246;
      }
      break;
    }
    *v95++ = *v91++;
    --v93;
    ++v92;
    if ( !--v94 )
      goto LABEL_243;
  }
  *v95 = 0;
  v23 = &v7[v92];
  v21 = 0;
  v17 -= v92;
LABEL_246:
  v107 = 0LL;
  v102 = 1;
  v105 = v4 & 5;
  v106 = v22;
LABEL_41:
  while ( 2 )
  {
    while ( 1 )
    {
      for ( i = -1LL; ; i = -1LL )
      {
        if ( v21 < 0 || !*v22 )
          goto LABEL_60;
        v28 = wcspbrk(v22, Control);
        v29 = v28;
        if ( v28 )
        {
          i = v28 - v22;
        }
        else
        {
          do
            ++i;
          while ( v22[i] );
        }
        if ( i > 0x100 && !v109 || i >= 0x8000 )
        {
          v21 = -2147024690;
          goto LABEL_60;
        }
        if ( i != 1 )
          break;
        if ( *v22 != 46 )
          goto LABEL_51;
        if ( v28 )
        {
          v22 = v28 + 1;
        }
        else
        {
          ++v22;
          if ( v23 > v7 && !PathCchIsRoot(v7) )
          {
            --v23;
            if ( ++v17 )
            {
              if ( v17 > 0x7FFFFFFF )
              {
                v21 = -2147024809;
                *v23 = 0;
              }
              else
              {
                v86 = 2147483646LL;
                v87 = &word_1802A5FA4;
                v88 = v17;
                v89 = v23;
                do
                {
                  if ( !v86 )
                    break;
                  if ( !*v87 )
                    break;
                  *v89++ = *v87++;
                  --v86;
                  --v88;
                }
                while ( v88 );
                v90 = v89 - 1;
                v21 = -2147024774;
                if ( v88 )
                {
                  v90 = v89;
                  v21 = 0;
                }
                *v90 = 0;
              }
            }
            else
            {
              v21 = -2147024809;
            }
          }
        }
      }
      if ( i != 2 )
        break;
      if ( *v22 != 46 || v22[1] != 46 )
        goto LABEL_51;
      if ( v23 <= v7 || PathCchIsRoot(v7) )
      {
        if ( !v29 )
          goto LABEL_188;
        v22 = v29 + 1;
      }
      else
      {
        --v23;
        while ( v7 < v23 )
        {
          if ( *--v23 == 92 )
          {
            v17 = v103 - (v23 - v7);
            goto LABEL_179;
          }
        }
        v17 = v103;
        v23 = v7;
LABEL_179:
        if ( !v17 )
        {
          v21 = -2147024809;
          goto LABEL_188;
        }
        if ( v17 > 0x7FFFFFFF )
        {
          v21 = -2147024809;
          *v23 = 0;
          v22 += 2;
        }
        else
        {
          v75 = 2147483646LL;
          v76 = &word_1802A5FA4;
          v77 = v17;
          v78 = v23;
          do
          {
            if ( !v75 )
              break;
            if ( !*v76 )
              break;
            *v78++ = *v76++;
            --v75;
            --v77;
          }
          while ( v77 );
          v79 = v78 - 1;
          v21 = -2147024774;
          if ( v77 )
          {
            v79 = v78;
            v21 = 0;
          }
          *v79 = 0;
LABEL_188:
          v22 += 2;
        }
      }
    }
    if ( i )
    {
LABEL_51:
      if ( v17 )
      {
        if ( v17 > 0x7FFFFFFF )
        {
          v21 = -2147024809;
          *v23 = 0;
        }
        else
        {
          v30 = i;
          v31 = 0LL;
          v32 = v22;
          v33 = v17;
          v34 = v23;
          while ( v30 && *v32 )
          {
            *v34++ = *v32++;
            --v30;
            ++v31;
            if ( !--v33 )
            {
              *(v34 - 1) = 0;
              v23 += v31 - 1;
              v17 -= v31 - 1;
              v21 = -2147024774;
              goto LABEL_82;
            }
          }
          *v34 = 0;
          v23 += v31;
          v21 = 0;
          v17 -= v31;
        }
      }
      else
      {
        v21 = -2147024809;
      }
      goto LABEL_82;
    }
    if ( v17 )
    {
      if ( v17 > 0x7FFFFFFF )
      {
        v21 = -2147024809;
        *v23 = 0;
      }
      else
      {
        v7 = pszPath;
        v38 = L"\\";
        v4 = v104;
        v39 = 0LL;
        v40 = 1LL;
        v41 = v17;
        v42 = v23;
        while ( v40 && *v38 )
        {
          *v42++ = *v38++;
          --v40;
          ++v39;
          if ( !--v41 )
          {
            *(v42 - 1) = 0;
            v23 += v39 - 1;
            v17 -= v39 - 1;
            v21 = -2147024774;
            goto LABEL_81;
          }
        }
        *v42 = 0;
        v23 += v39;
        v21 = 0;
        v17 -= v39;
      }
    }
    else
    {
      v21 = -2147024809;
    }
LABEL_81:
    ++v22;
    if ( v101 && v22 > v106 )
    {
      while ( v108(*v22) )
        ++v22;
    }
LABEL_82:
    if ( v21 != -2147024774 || i != 1 || !v108(*v22) )
    {
LABEL_83:
      v22 += i;
      continue;
    }
    break;
  }
  v85 = v22[1];
  if ( v85 && (v85 != 46 || v22[2]) )
  {
    if ( v17 == 1 && v85 == 46 && v22[2] == 46 )
    {
      *v23 = 0;
      v17 = 0LL;
      ++v23;
      v21 = 0;
    }
    goto LABEL_83;
  }
  v21 = 0;
LABEL_60:
  if ( (v4 & 0x20) != 0 && v23 > v7 && !v108(*(v23 - 1)) )
  {
    if ( v17 )
    {
      if ( v17 > 0x7FFFFFFF )
      {
        v21 = -2147024809;
        *v23 = 0;
      }
      else
      {
        v62 = v23;
        v63 = 0LL;
        v64 = 1LL;
        while ( v64 && *v110 )
        {
          *v62++ = *v110++;
          --v64;
          ++v63;
          if ( !--v17 )
          {
            *(v62 - 1) = 0;
            v23 = &v23[v63 - 1];
            v21 = -2147024774;
            goto LABEL_61;
          }
        }
        *v62 = 0;
        v23 += v63;
        v21 = 0;
      }
    }
    else
    {
      v21 = -2147024809;
    }
  }
LABEL_61:
  if ( v21 < 0 )
  {
    v80 = v103;
    if ( v103 )
    {
      v81 = v103;
      v82 = &word_1802A5FA4;
      v83 = 2147483646LL;
      do
      {
        if ( !v83 )
          break;
        if ( !*v82 )
          break;
        *v7++ = *v82++;
        --v83;
        --v81;
      }
      while ( v81 );
      v4 = v104;
      v84 = v7 - 1;
      if ( v81 )
        v84 = v7;
      *v84 = 0;
      v80 = v103;
    }
    if ( v21 == -2147024774 )
    {
      if ( (v4 & 1) != 0 )
      {
        if ( v80 == 0x8000 )
          return (unsigned int)-2147024690;
      }
      else if ( v80 == 260 )
      {
        return (unsigned int)-2147024690;
      }
    }
    return (unsigned int)v21;
  }
  else
  {
    if ( (v4 & 0x18) != 0 )
    {
      v35 = -1LL;
    }
    else
    {
      if ( v23 > v7 )
      {
        for ( j = v23 - 1; *j == 46; --j )
        {
          if ( j == v7 )
          {
            *j = 0;
            break;
          }
          if ( *(j - 1) == 42 )
            break;
          *j = 0;
        }
      }
      v35 = -1LL;
      v36 = -1LL;
      do
        v43 = v7[++v36] == 0;
      while ( !v43 );
      v37 = (unsigned __int64)&v7[v36];
      if ( v37 >= (unsigned __int64)(v7 + 7) )
      {
        v49 = (_WORD *)(v37 - 14);
        v50 = 7;
        v51 = (unsigned __int16 *)(v37 - 14);
        v52 = L"::$DATA";
        while ( 1 )
        {
          v53 = *v51;
          if ( (unsigned __int16)(v53 - 65) <= 0x19u )
            v53 += 32;
          v54 = *v52;
          if ( (unsigned __int16)(v54 - 65) <= 0x19u )
            v54 += 32;
          if ( !--v50 || !v53 )
            break;
          ++v51;
          ++v52;
          if ( v53 != v54 )
            goto LABEL_67;
        }
        if ( v53 == v54 )
          *v49 = 0;
      }
    }
LABEL_67:
    if ( v107 && v105 == 5 )
    {
      do
        ++v35;
      while ( v7[v107 + v35] );
      if ( v35 < 0x104 )
      {
        if ( v102 )
        {
          StringCchCopyW(v7 + 2, v103 - 2, v7 + 8);
        }
        else if ( v103 )
        {
          v57 = v103;
          v58 = v7 + 4;
          v59 = v7;
          v60 = 2147483646LL;
          do
          {
            if ( !v60 )
              break;
            if ( !*v58 )
              break;
            *v59++ = *v58++;
            --v60;
            --v57;
          }
          while ( v57 );
          v61 = v59 - 1;
          if ( v57 )
            v61 = v59;
          *v61 = 0;
        }
      }
    }
    if ( v103 > 1 && !*v7 )
      *(_DWORD *)v7 = 92;
    if ( v103 > 3 && v7[1] == 58 && !v7[2] )
      *((_DWORD *)v7 + 1) = 92;
    return 0LL;
  }
}
