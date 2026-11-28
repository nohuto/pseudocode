/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18009EF60
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18009F370 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009E6B4 (--4-$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18009E954 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18009F370 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x1800A06D0 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1800A0728 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x180143524 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Do_rep0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // r14d
  const void *v6; // rdx
  signed __int64 v7; // rbx
  char *v8; // rdi
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  const void *v11; // rdx
  size_t v12; // rdi
  __int64 v13; // rbx
  const void *v14; // rdx
  signed __int64 v15; // rdi
  char *v16; // rbx
  unsigned __int64 v17; // rdx
  const void *v18; // rdx
  size_t v19; // rdi
  __int64 v20; // r12
  void **v21; // r14
  int v22; // ecx
  unsigned __int64 v23; // rbx
  char *v24; // rcx
  unsigned __int64 v25; // rsi
  size_t v26; // r8
  char *v27; // rbx
  __int64 v28; // rbx
  char *v29; // rdx
  char *v30; // rdi
  size_t v31; // rbx
  __int64 *v32; // rdx
  int v34; // eax
  __int64 v35; // [rsp+20h] [rbp-69h] BYREF
  void *Src; // [rsp+28h] [rbp-61h] BYREF
  __int128 v37; // [rsp+30h] [rbp-59h]
  __int64 v38; // [rsp+40h] [rbp-49h]
  void *v39; // [rsp+48h] [rbp-41h] BYREF
  __int128 v40; // [rsp+50h] [rbp-39h]
  __int64 v41; // [rsp+60h] [rbp-29h]
  __int64 v42; // [rsp+70h] [rbp-19h] BYREF
  void *v43; // [rsp+78h] [rbp-11h] BYREF
  __int128 v44; // [rsp+80h] [rbp-9h]
  __int64 v45; // [rsp+90h] [rbp+7h]
  void *v46; // [rsp+98h] [rbp+Fh] BYREF
  __int128 v47; // [rsp+A0h] [rbp+17h]
  char v48; // [rsp+F0h] [rbp+67h]
  char v49; // [rsp+100h] [rbp+77h]
  int v50; // [rsp+108h] [rbp+7Fh]

  v49 = a3;
  v5 = 0;
  v50 = 0;
  v35 = *a1;
  Src = 0LL;
  v37 = 0LL;
  if ( (__int64)(a1[2] - a1[1]) >> 2 )
  {
    std::vector<unsigned long>::_Buy_nonzero(&Src);
    v6 = (const void *)a1[1];
    v7 = a1[2] - (_QWORD)v6;
    v8 = (char *)Src;
    memmove_0(Src, v6, v7);
    v9 = &v8[4 * (v7 >> 2)];
    *(_QWORD *)&v37 = v9;
  }
  else
  {
    v9 = (char *)v37;
  }
  v41 = a1[4];
  v38 = v41;
  v39 = 0LL;
  v40 = 0LL;
  v10 = (__int64)(a1[6] - a1[5]) >> 4;
  if ( v10 )
  {
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      &v39,
      v10,
      a3);
    v11 = (const void *)a1[5];
    v12 = a1[6] - (_QWORD)v11;
    memmove_0(v39, v11, v12);
    *(_QWORD *)&v40 = (char *)v39 + (v12 & 0xFFFFFFFFFFFFFFF0uLL);
    v41 = v38;
    v9 = (char *)v37;
  }
  while ( 1 )
  {
    v13 = *a1;
    if ( v5 >= *(_DWORD *)(a2 + 32) )
      break;
    if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
    {
      std::_Tgt_state_t<wchar_t const *>::operator=(a1, &v35);
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v35);
      return 0;
    }
    if ( v13 == *a1 )
      v5 = *(_DWORD *)(a2 + 32) - 1;
    v50 = ++v5;
  }
  v42 = *a1;
  v43 = 0LL;
  v44 = 0LL;
  if ( (__int64)(a1[2] - a1[1]) >> 2 )
  {
    std::vector<unsigned long>::_Buy_nonzero(&v43);
    v14 = (const void *)a1[1];
    v15 = a1[2] - (_QWORD)v14;
    v16 = (char *)v43;
    memmove_0(v43, v14, v15);
    *(_QWORD *)&v44 = &v16[4 * (v15 >> 2)];
  }
  v45 = a1[4];
  v46 = 0LL;
  v47 = 0LL;
  v17 = (__int64)(a1[6] - a1[5]) >> 4;
  if ( v17 )
  {
    if ( v17 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      &v46,
      v17,
      a3);
    v18 = (const void *)a1[5];
    v19 = a1[6] - (_QWORD)v18;
    memmove_0(v46, v18, v19);
    *(_QWORD *)&v47 = (char *)v46 + (v19 & 0xFFFFFFFFFFFFFFF0uLL);
  }
  v48 = 0;
  v20 = *a1;
  if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
  {
    if ( !v49 )
    {
LABEL_30:
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v42);
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v35);
      return 1;
    }
    std::_Tgt_state_t<wchar_t const *>::operator=(&v42, a1);
    v48 = 1;
  }
  v21 = (void **)(a1 + 1);
  while ( 1 )
  {
    v22 = *(_DWORD *)(a2 + 36);
    if ( v22 != -1 )
    {
      v34 = v50++;
      if ( v34 >= v22 )
        break;
    }
    *a1 = v20;
    if ( v21 != &Src )
    {
      v23 = (v9 - (_BYTE *)Src) >> 2;
      v24 = (char *)*v21;
      if ( v23 > (__int64)(a1[3] - a1[1]) >> 2 )
      {
        std::vector<unsigned int>::_Clear_and_reserve_geometric(a1 + 1, (v9 - (_BYTE *)Src) >> 2);
        v30 = (char *)*v21;
        v29 = (char *)Src;
      }
      else
      {
        v25 = (__int64)(a1[2] - (_QWORD)v24) >> 2;
        if ( v23 <= v25 )
        {
          v26 = 4 * v23;
          v27 = &v24[4 * v23];
          memmove_0(v24, Src, v26);
          a1[2] = v27;
LABEL_19:
          a1[4] = v41;
          goto LABEL_20;
        }
        memmove_0(v24, Src, 4 * v25);
        v29 = (char *)Src + 4 * v25;
        v30 = (char *)a1[2];
        v23 -= v25;
      }
      v31 = 4 * v23;
      memmove_0(v30, v29, v31);
      a1[2] = &v30[v31];
      goto LABEL_19;
    }
LABEL_20:
    if ( !(unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
      break;
    v28 = *a1;
    if ( (unsigned __int8)std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Match_pat(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
    {
      if ( !v49 )
        goto LABEL_30;
      std::_Tgt_state_t<wchar_t const *>::operator=(&v42, a1);
      v48 = 1;
    }
    if ( v20 == v28 )
      break;
    v20 = v28;
    v9 = (char *)v37;
  }
  v32 = &v35;
  if ( v48 )
    v32 = &v42;
  std::_Tgt_state_t<wchar_t const *>::operator=(a1, v32);
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v42);
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v35);
  return v48;
}
