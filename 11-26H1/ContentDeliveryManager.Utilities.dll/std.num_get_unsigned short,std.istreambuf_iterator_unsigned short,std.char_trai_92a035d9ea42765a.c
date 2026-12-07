/*
 * XREFs of ?_Getifld@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1HAEBVlocale@2@@Z
 * Callers:
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_J@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_K@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAG@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAI@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAJ@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAK@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAPEAX@Z
 * Callees:
 *     ??$_Find_elem@G@std@@YA_KPEAGG@Z
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getifld(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        std::locale *a6)
{
  const struct std::locale::facet *v8; // rdi
  char v9; // r13
  const struct std::locale::facet *v10; // rax
  char *v11; // r14
  _WORD *v12; // rax
  __int64 v13; // rcx
  _WORD *v14; // rax
  int v15; // eax
  unsigned __int64 v16; // r15
  int v17; // esi
  _WORD *v18; // rax
  __int64 v19; // rdi
  _WORD *v20; // rax
  _WORD *v21; // rax
  unsigned __int64 v22; // r12
  const void **v23; // rsi
  __int16 *v24; // rax
  unsigned __int64 v25; // rax
  char v26; // al
  const void **v27; // rax
  const void **v28; // rax
  const void **v29; // rax
  const void **v30; // rax
  const void **v31; // rcx
  char v32; // dl
  const void **v33; // rax
  const void **v34; // rax
  char v36; // [rsp+30h] [rbp-89h]
  __int16 v37; // [rsp+32h] [rbp-87h]
  unsigned int v38; // [rsp+34h] [rbp-85h]
  char *v40; // [rsp+40h] [rbp-79h]
  char *v41; // [rsp+48h] [rbp-71h]
  const void *v42[3]; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int64 v43; // [rsp+68h] [rbp-51h]
  const void *v44[4]; // [rsp+70h] [rbp-49h] BYREF
  _WORD v45[28]; // [rsp+90h] [rbp-29h] BYREF

  v41 = a2;
  v8 = std::use_facet<std::numpunct<unsigned short>>(a6);
  std::numpunct<unsigned short>::grouping((__int64)v8, (__int64)v44);
  v9 = 0;
  if ( v44[2] )
  {
    v37 = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v8 + 32LL))(v8);
  }
  else
  {
    v37 = 0;
  }
  v10 = std::use_facet<std::ctype<unsigned short>>(a6);
  (*(void (__fastcall **)(const struct std::locale::facet *, const char *, char *, _WORD *))(*(_QWORD *)v10 + 88LL))(
    v10,
    "0123456789ABCDEFabcdef-+Xx",
    "",
    v45);
  v11 = a2;
  if ( std::istreambuf_iterator<wchar_t>::equal(a3, a4) )
  {
    goto LABEL_10;
  }
  v12 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
  v13 = a3;
  if ( *v12 == v45[23] )
  {
    *a2 = 43;
  }
  else
  {
    v14 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3);
    if ( *v14 != v45[22] )
    {
      goto LABEL_10;
    }
    *a2 = 45;
    v13 = a3;
  }
  v11 = a2 + 1;
  std::istreambuf_iterator<unsigned short>::_Inc(v13);
LABEL_10:
  v15 = a5 & 0xE00;
  v16 = 8LL;
  if ( v15 == 1024 )
  {
    v17 = 8;
  }
  else if ( v15 == 2048 )
  {
    v17 = 16;
  }
  else
  {
    v17 = v15 != 0 ? 0xA : 0;
  }
  v38 = v17;
  v36 = 0;
  if ( std::istreambuf_iterator<wchar_t>::equal(a3, a4)
    || (v18 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3), *v18 != v45[0]) )
  {
    v19 = 0LL;
    if ( !v17 )
    {
      goto LABEL_29;
    }
  }
  else
  {
    v9 = 1;
    std::istreambuf_iterator<unsigned short>::_Inc(a3);
    v19 = 0LL;
    if ( !std::istreambuf_iterator<wchar_t>::equal(a3, a4)
      && ((v20 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3), *v20 == v45[25])
       || (v21 = (_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3), *v21 == v45[24])) )
    {
      if ( (v17 & 0xFFFFFFEF) == 0 )
      {
        v17 = 16;
        v38 = 16;
        v9 = 0;
        std::istreambuf_iterator<unsigned short>::_Inc(a3);
        goto LABEL_26;
      }
    }
    else if ( !v17 )
    {
      v17 = 8;
      v38 = 8;
      goto LABEL_26;
    }
  }
  if ( v17 != 10 )
  {
LABEL_26:
    if ( v17 != 8 )
    {
      v16 = 22LL;
    }
    goto LABEL_30;
  }
LABEL_29:
  v16 = 10LL;
LABEL_30:
  std::string::string(v42, 1uLL, v9);
  v40 = a2 + 31;
  v22 = v43;
  v23 = (const void **)v42[0];
  while ( !std::istreambuf_iterator<wchar_t>::equal(a3, a4) )
  {
    v24 = (__int16 *)std::istreambuf_iterator<unsigned short>::operator*(a3);
    v25 = std::_Find_elem<unsigned short>(v45, *v24);
    if ( v25 >= v16 )
    {
      v29 = v42;
      if ( v22 >= 0x10 )
      {
        v29 = v23;
      }
      if ( !*((_BYTE *)v29 + v19) || !v37 || *(_WORD *)std::istreambuf_iterator<unsigned short>::operator*(a3) != v37 )
      {
        break;
      }
      std::string::append((__int64)v42, 1uLL, 0);
      ++v19;
      goto LABEL_49;
    }
    v26 = `std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getifld'::`2'::_Src[v25];
    *v11 = v26;
    if ( (v36 || v26 != 48) && v11 < v40 )
    {
      ++v11;
      v36 = 1;
    }
    v9 = 1;
    v27 = v42;
    if ( v22 >= 0x10 )
    {
      v27 = v23;
    }
    if ( *((_BYTE *)v27 + v19) != 127 )
    {
      v28 = v42;
      if ( v22 >= 0x10 )
      {
        v28 = v23;
      }
      ++*((_BYTE *)v28 + v19);
LABEL_49:
      v23 = (const void **)v42[0];
      v22 = v43;
    }
    std::istreambuf_iterator<unsigned short>::_Inc(a3);
  }
  if ( v19 )
  {
    v30 = v42;
    if ( v43 >= 0x10 )
    {
      v30 = (const void **)v42[0];
    }
    if ( *((char *)v30 + v19) <= 0 )
    {
      v9 = 0;
    }
    else
    {
      ++v19;
    }
  }
  v31 = v44;
  if ( v44[3] >= (const void *)0x10 )
  {
    v31 = (const void **)v44[0];
  }
  if ( v9 )
  {
    while ( v19 )
    {
      v32 = *(_BYTE *)v31;
      if ( *(_BYTE *)v31 == 127 )
      {
        break;
      }
      if ( --v19 )
      {
        v33 = v42;
        if ( v43 >= 0x10 )
        {
          v33 = (const void **)v42[0];
        }
        if ( v32 != *((_BYTE *)v33 + v19) )
        {
          goto LABEL_74;
        }
      }
      if ( !v19 )
      {
        v34 = v42;
        if ( v43 >= 0x10 )
        {
          v34 = (const void **)v42[0];
        }
        if ( v32 < *(char *)v34 )
        {
          goto LABEL_74;
        }
      }
      if ( *((char *)v31 + 1) > 0 )
      {
        v31 = (const void **)((char *)v31 + 1);
      }
    }
    if ( !v36 )
    {
      *v11++ = 48;
    }
  }
  else
  {
LABEL_74:
    v11 = v41;
  }
  *v11 = 0;
  std::string::_Tidy(v42, 1, 0LL);
  std::string::_Tidy(v44, 1, 0LL);
  return v38;
}
