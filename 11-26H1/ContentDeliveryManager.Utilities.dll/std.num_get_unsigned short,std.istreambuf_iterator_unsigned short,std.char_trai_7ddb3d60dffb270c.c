/*
 * XREFs of ?_Getffld@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1AEAVios_base@2@PEAH@Z
 * Callers:
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAM@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAN@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAO@Z
 * Callees:
 *     ??$_Find_elem@G@std@@YA_KPEAGG@Z
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z
 *     ??1locale@std@@QEAA@XZ
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ
 *     ?_Getffldx@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1AEAVios_base@2@PEAH@Z
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffld(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  std::locale *v9; // rax
  char *v10; // rdi
  int v11; // r13d
  std::locale *v12; // rax
  const struct std::locale::facet *v13; // rbx
  __int64 v14; // rbx
  _WORD *v15; // rax
  __int64 v16; // rcx
  _WORD *v17; // rax
  char v18; // r12
  int v19; // r15d
  char *v20; // rax
  char v21; // al
  __int64 v22; // rbx
  unsigned __int64 v23; // r13
  __int16 *v24; // rax
  unsigned __int64 v25; // rax
  const void **v26; // rax
  const void **v27; // rax
  const void **v28; // rax
  const void **v29; // rcx
  const void **v30; // rax
  char *v31; // r8
  char v32; // dl
  const void **v33; // rax
  const void **v34; // rax
  __int16 *v35; // rax
  unsigned __int64 v36; // rax
  __int16 v37; // bx
  _WORD *v38; // rax
  __int16 *v39; // rax
  unsigned __int64 v40; // rax
  unsigned int v41; // r13d
  _WORD *v42; // rax
  _WORD *v43; // rax
  int v44; // ebx
  __int64 v45; // r15
  _WORD *v46; // rax
  __int64 v47; // rcx
  _WORD *v48; // rax
  _WORD *v49; // rax
  __int16 *v50; // rax
  unsigned __int64 v51; // rax
  char v52; // [rsp+30h] [rbp-89h]
  __int16 v53; // [rsp+32h] [rbp-87h]
  int v54; // [rsp+38h] [rbp-81h] BYREF
  __int64 v55; // [rsp+40h] [rbp-79h]
  const struct std::locale::facet *v56; // [rsp+48h] [rbp-71h]
  char v57[8]; // [rsp+50h] [rbp-69h] BYREF
  char *v58; // [rsp+58h] [rbp-61h]
  char *v59; // [rsp+60h] [rbp-59h]
  const void *v60[3]; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 v61; // [rsp+80h] [rbp-39h]
  const void *v62[4]; // [rsp+88h] [rbp-31h] BYREF
  _WORD v63[10]; // [rsp+A8h] [rbp-11h] BYREF
  __int16 v64; // [rsp+BCh] [rbp+3h]
  __int16 v65; // [rsp+BEh] [rbp+5h]
  __int16 v66; // [rsp+C0h] [rbp+7h]
  __int16 v67; // [rsp+C2h] [rbp+9h]

  v55 = a4;
  v59 = a2;
  if ( (*(_DWORD *)(a5 + 24) & 0x3000) == 0x3000 )
  {
    return std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffldx(a1, a2, a3, a4, a5, a6);
  }
  v9 = std::ios_base::getloc(a5, (std::locale *)v57);
  v56 = std::use_facet<std::numpunct<unsigned short>>(v9);
  std::locale::~locale((std::locale *)v57);
  std::numpunct<unsigned short>::grouping((__int64)v56, (__int64)v62);
  v10 = a2;
  v11 = 0;
  v52 = 0;
  v12 = std::ios_base::getloc(a5, (std::locale *)&v54);
  v13 = std::use_facet<std::ctype<unsigned short>>(v12);
  std::locale::~locale((std::locale *)&v54);
  (*(void (__fastcall **)(const struct std::locale::facet *, const char *, char *, _WORD *))(*(_QWORD *)v13 + 88LL))(
    v13,
    "0123456789-+Ee",
    "",
    v63);
  v14 = v55;
  if ( std::istreambuf_iterator<wchar_t>::equal(a3, v55) )
  {
    goto LABEL_9;
  }
  v15 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
  v16 = a3;
  if ( *v15 == v65 )
  {
    *a2 = 43;
LABEL_8:
    v10 = a2 + 1;
    std::istreambuf_iterator<unsigned short>::_Inc(v16);
    goto LABEL_9;
  }
  v17 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
  if ( *v17 == v64 )
  {
    *a2 = 45;
    v16 = a3;
    goto LABEL_8;
  }
LABEL_9:
  v18 = 0;
  v19 = 0;
  v54 = 0;
  v20 = (char *)v62;
  if ( v62[3] >= (const void *)0x10 )
  {
    v20 = (char *)v62[0];
  }
  v58 = v20;
  v21 = *v20;
  if ( v21 == 127 || v21 <= 0 )
  {
    while ( !std::istreambuf_iterator<wchar_t>::equal(a3, v14) )
    {
      v35 = (__int16 *)std::istreambuf_iterator<unsigned short>::operator*(a3);
      v36 = std::_Find_elem<unsigned short>(v63, *v35);
      if ( v36 >= 0xA )
      {
        break;
      }
      if ( v19 < 36 )
      {
        if ( v36 || v19 )
        {
          *v10++ = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffld'::`2'::_Src[v36];
          ++v19;
        }
      }
      else
      {
        ++v11;
      }
      v18 = 1;
      std::istreambuf_iterator<unsigned short>::_Inc(a3);
    }
    v54 = v11;
    goto LABEL_67;
  }
  if ( v62[2] )
  {
    v53 = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v56 + 32LL))(v56);
  }
  else
  {
    v53 = 0;
  }
  std::string::string(v60, 1uLL, 0);
  v22 = 0LL;
  v23 = v61;
  while ( !std::istreambuf_iterator<wchar_t>::equal(a3, v55) )
  {
    v24 = (__int16 *)std::istreambuf_iterator<unsigned short>::operator*(a3);
    v25 = std::_Find_elem<unsigned short>(v63, *v24);
    if ( v25 >= 0xA )
    {
      v28 = v60;
      v29 = (const void **)v60[0];
      if ( v23 >= 0x10 )
      {
        v28 = (const void **)v60[0];
      }
      if ( !*((_BYTE *)v28 + v22) || !v53 )
      {
        goto LABEL_39;
      }
      if ( *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) != v53 )
      {
        break;
      }
      std::string::append((__int64)v60, 1uLL, 0);
      ++v22;
      goto LABEL_36;
    }
    v18 = 1;
    if ( v19 < 36 )
    {
      if ( v25 || v19 )
      {
        *v10++ = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffld'::`2'::_Src[v25];
        ++v19;
      }
    }
    else
    {
      ++v54;
    }
    v26 = v60;
    if ( v23 >= 0x10 )
    {
      v26 = (const void **)v60[0];
    }
    if ( *((_BYTE *)v26 + v22) != 127 )
    {
      v27 = v60;
      if ( v23 >= 0x10 )
      {
        v27 = (const void **)v60[0];
      }
      ++*((_BYTE *)v27 + v22);
LABEL_36:
      v23 = v61;
    }
    std::istreambuf_iterator<unsigned short>::_Inc(a3);
  }
  v29 = (const void **)v60[0];
LABEL_39:
  if ( v22 )
  {
    v30 = v60;
    if ( v23 >= 0x10 )
    {
      v30 = v29;
    }
    if ( *((char *)v30 + v22) > 0 )
    {
      ++v22;
      goto LABEL_44;
    }
LABEL_51:
    v52 = 1;
  }
  else
  {
LABEL_44:
    v31 = v58;
    while ( v22 )
    {
      v32 = *v31;
      if ( *v31 == 127 )
      {
        break;
      }
      if ( --v22 )
      {
        v33 = v60;
        if ( v23 >= 0x10 )
        {
          v33 = v29;
        }
        if ( v32 != *((_BYTE *)v33 + v22) )
        {
          goto LABEL_51;
        }
      }
      else
      {
        v34 = v60;
        if ( v23 >= 0x10 )
        {
          v34 = v29;
        }
        if ( v32 < *(char *)v34 )
        {
          goto LABEL_51;
        }
      }
      if ( v31[1] > 0 )
      {
        ++v31;
      }
    }
  }
  std::string::_Tidy(v60, 1, 0LL);
  v11 = v54;
  v14 = v55;
LABEL_67:
  if ( v18 && !v19 )
  {
    *v10++ = 48;
  }
  if ( !std::istreambuf_iterator<wchar_t>::equal(a3, v14) )
  {
    v37 = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v56 + 24LL))(v56);
    if ( *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) == v37 )
    {
      *v10++ = *localeconv()->decimal_point;
      std::istreambuf_iterator<unsigned short>::_Inc(a3);
    }
    v14 = v55;
  }
  if ( !v19 )
  {
    while ( !std::istreambuf_iterator<wchar_t>::equal(a3, v14) )
    {
      v38 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
      if ( *v38 != v63[0] )
      {
        break;
      }
      --v11;
      v18 = 1;
      std::istreambuf_iterator<unsigned short>::_Inc(a3);
    }
    v54 = v11;
    if ( v11 < 0 )
    {
      *v10++ = 48;
      v54 = v11 + 1;
    }
  }
  while ( !std::istreambuf_iterator<wchar_t>::equal(a3, v14) )
  {
    v39 = (__int16 *)std::istreambuf_iterator<unsigned short>::operator*(a3);
    v40 = std::_Find_elem<unsigned short>(v63, *v39);
    if ( v40 >= 0xA )
    {
      break;
    }
    if ( v19 < 36 )
    {
      *v10++ = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffld'::`2'::_Src[v40];
      ++v19;
    }
    v18 = 1;
    std::istreambuf_iterator<unsigned short>::_Inc(a3);
  }
  v41 = v54;
  if ( v18 )
  {
    if ( !std::istreambuf_iterator<wchar_t>::equal(a3, v14) )
    {
      v42 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
      if ( *v42 == v67 || (v43 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3), *v43 == v66) )
      {
        *v10++ = 101;
        std::istreambuf_iterator<unsigned short>::_Inc(a3);
        v18 = 0;
        v44 = 0;
        v45 = v55;
        if ( std::istreambuf_iterator<wchar_t>::equal(a3, v55) )
        {
          goto LABEL_96;
        }
        v46 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
        v47 = a3;
        if ( *v46 == v65 )
        {
          *v10 = 43;
        }
        else
        {
          v48 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
          if ( *v48 != v64 )
          {
            goto LABEL_96;
          }
          *v10 = 45;
          v47 = a3;
        }
        ++v10;
        while ( 1 )
        {
          std::istreambuf_iterator<unsigned short>::_Inc(v47);
LABEL_96:
          if ( std::istreambuf_iterator<wchar_t>::equal(a3, v45) )
          {
            break;
          }
          v49 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
          if ( *v49 != v63[0] )
          {
            break;
          }
          v18 = 1;
          v47 = a3;
        }
        if ( v18 )
        {
          *v10++ = 48;
        }
        while ( !std::istreambuf_iterator<wchar_t>::equal(a3, v45) )
        {
          v50 = (__int16 *)std::istreambuf_iterator<unsigned short>::operator*(a3);
          v51 = std::_Find_elem<unsigned short>(v63, *v50);
          if ( v51 >= 0xA )
          {
            break;
          }
          if ( v44 < 8 )
          {
            *v10++ = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getffld'::`2'::_Src[v51];
            ++v44;
          }
          v18 = 1;
          std::istreambuf_iterator<unsigned short>::_Inc(a3);
        }
        v41 = v54;
      }
    }
  }
  if ( v52 || !v18 )
  {
    v10 = v59;
  }
  *v10 = 0;
  std::string::_Tidy(v62, 1, 0LL);
  return v41;
}
