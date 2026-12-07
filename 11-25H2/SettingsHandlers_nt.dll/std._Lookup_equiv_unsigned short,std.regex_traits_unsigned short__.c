/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        __int16 a1,
        unsigned int *a2,
        __int64 *a3)
{
  char v5; // bl
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rax
  __int128 *p_Src; // r8
  _QWORD *v10; // rax
  unsigned int i; // esi
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rax
  __int128 *v15; // r8
  _QWORD *v16; // rax
  __int128 *v17; // r8
  __int128 *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+28h] [rbp-21h] BYREF
  __int64 v22; // [rsp+38h] [rbp-11h]
  unsigned __int64 v23; // [rsp+40h] [rbp-9h]
  __int128 v24; // [rsp+48h] [rbp-1h] BYREF
  __int64 v25; // [rsp+58h] [rbp+Fh]
  unsigned __int64 v26; // [rsp+60h] [rbp+17h]
  void *v27[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v24 = 0LL;
  v5 = 0;
  v25 = 0LL;
  v26 = 7LL;
  LOWORD(v24) = 0;
  Src = 0LL;
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(Src) = 0;
  std::wstring::push_back((void **)&Src, a1);
  v8 = std::wstring::end(&Src, &v20, v6, v7);
  p_Src = &Src;
  if ( v23 > 7 )
  {
    p_Src = (__int128 *)Src;
  }
  v10 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
          a3,
          v27,
          p_Src,
          (_BYTE *)*v8);
  std::wstring::operator=((__int64)&Src, (__int64)v10);
  std::wstring::_Tidy_deallocate(v27);
LABEL_4:
  if ( a2 )
  {
    for ( i = 0; ; i += *a2 )
    {
      if ( i >= a2[3] )
      {
        a2 = (unsigned int *)*((_QWORD *)a2 + 3);
        goto LABEL_4;
      }
      std::wstring::assign((char *)&v24, (const void *)(*((_QWORD *)a2 + 2) + 2LL * i), *a2);
      v14 = std::wstring::end(&v24, &v20, v12, v13);
      v15 = &v24;
      if ( v26 > 7 )
      {
        v15 = (__int128 *)v24;
      }
      v16 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
              a3,
              v27,
              v15,
              (_BYTE *)*v14);
      std::wstring::operator=((__int64)&v24, (__int64)v16);
      std::wstring::_Tidy_deallocate(v27);
      v17 = &Src;
      if ( v23 > 7 )
      {
        v17 = (__int128 *)Src;
      }
      v18 = &v24;
      if ( v26 > 7 )
      {
        v18 = (__int128 *)v24;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v18, v25, v17, v22) )
      {
        break;
      }
    }
    v5 = 1;
  }
  std::wstring::_Tidy_deallocate((void **)&Src);
  std::wstring::_Tidy_deallocate((void **)&v24);
  return v5;
}
