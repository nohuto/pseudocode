/*
 * XREFs of ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18015130C
 * Callers:
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180150F08 (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800C0DDC (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C1470 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1800C23F0 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ??0?$_Bt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800C2910 (--0-$_Bt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180151554 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180151A60 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_rep0(
        char **a1,
        __int64 a2,
        char a3)
{
  char v5; // r14
  int v6; // r15d
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  char *v9; // rbx
  char *v10; // rbx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdi
  char *v13; // rbx
  char v14; // r12
  char *v15; // rbx
  int v16; // eax
  char *v17; // rdi
  __int64 *v19; // rdx
  _QWORD v20[5]; // [rsp+28h] [rbp-49h] BYREF
  char *v21; // [rsp+50h] [rbp-21h] BYREF
  __int128 v22; // [rsp+58h] [rbp-19h]
  __int64 v23; // [rsp+68h] [rbp-9h] BYREF
  char *v24; // [rsp+70h] [rbp-1h] BYREF
  char *v25; // [rsp+90h] [rbp+1Fh] BYREF
  __int128 v26; // [rsp+98h] [rbp+27h]

  v5 = 0;
  v6 = 0;
  std::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>(
    &v23,
    a1);
  v25 = 0LL;
  v26 = 0LL;
  v7 = (a1[6] - a1[5]) >> 4;
  if ( v7 )
  {
    if ( v7 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      (__int64 *)&v25,
      v7);
    v8 = (__int64)a1[6];
    v9 = a1[5];
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v9,
      v8,
      v25);
    *(_QWORD *)&v26 = &v25[(v8 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFF0uLL];
  }
  while ( v6 < *(_DWORD *)(a2 + 32) )
  {
    v10 = *a1;
    if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
    {
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::operator=(a1, &v23);
LABEL_27:
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v23);
      return v5;
    }
    if ( v10 == *a1 )
      v6 = *(_DWORD *)(a2 + 32) - 1;
    ++v6;
  }
  std::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>(
    v20,
    a1);
  v21 = 0LL;
  v22 = 0LL;
  v11 = (a1[6] - a1[5]) >> 4;
  if ( v11 )
  {
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      (__int64 *)&v21,
      v11);
    v12 = (__int64)a1[6];
    v13 = a1[5];
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v13,
      v12,
      v21);
    *(_QWORD *)&v22 = &v21[(v12 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL];
  }
  v14 = 0;
  v15 = *a1;
  if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
  {
    if ( a3 )
    {
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::operator=(v20, a1);
      v14 = 1;
      goto LABEL_18;
    }
LABEL_26:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v20);
    v5 = 1;
    goto LABEL_27;
  }
LABEL_18:
  while ( 1 )
  {
    if ( *(_DWORD *)(a2 + 36) != -1 )
    {
      v16 = v6++;
      if ( v16 >= *(_DWORD *)(a2 + 36) )
        break;
    }
    *a1 = v15;
    std::vector<bool>::operator=(a1 + 1, &v24);
    if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
      break;
    v17 = *a1;
    if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                            a1,
                            *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
    {
      if ( !a3 )
        goto LABEL_26;
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::operator=(v20, a1);
      v14 = 1;
    }
    if ( v15 == v17 )
      break;
    v15 = v17;
  }
  v19 = &v23;
  if ( v14 )
    v19 = v20;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::operator=(a1, v19);
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v20);
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v23);
  return v14;
}
