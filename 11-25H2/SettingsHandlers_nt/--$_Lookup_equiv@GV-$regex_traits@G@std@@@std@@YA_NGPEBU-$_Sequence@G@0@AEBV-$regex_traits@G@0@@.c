/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180137060
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18013F164 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800276F0 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1800427A4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180042AD8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800DD92C (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x180139544 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  char v5; // bl
  _QWORD *v6; // rax
  __int128 *p_Src; // r8
  __int64 v8; // rax
  unsigned int i; // esi
  _QWORD *v10; // rax
  __int128 *v11; // r8
  __int64 v12; // rax
  __int128 *v13; // r8
  __int128 *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-29h] BYREF
  __int128 Src; // [rsp+28h] [rbp-21h] BYREF
  __int64 v18; // [rsp+38h] [rbp-11h]
  unsigned __int64 v19; // [rsp+40h] [rbp-9h]
  __int128 v20; // [rsp+48h] [rbp-1h] BYREF
  __int64 v21; // [rsp+58h] [rbp+Fh]
  unsigned __int64 v22; // [rsp+60h] [rbp+17h]
  void *v23[4]; // [rsp+68h] [rbp+1Fh] BYREF

  v20 = 0LL;
  v5 = 0;
  v21 = 0LL;
  v22 = 7LL;
  LOWORD(v20) = 0;
  Src = 0LL;
  v18 = 0LL;
  v19 = 7LL;
  LOWORD(Src) = 0;
  std::wstring::push_back((void **)&Src, a1);
  v6 = std::wstring::end(&Src, &v16);
  p_Src = &Src;
  if ( v19 > 7 )
    p_Src = (__int128 *)Src;
  v8 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         a3,
         v23,
         p_Src,
         *v6);
  std::wstring::operator=((__int64)&Src, v8);
  std::wstring::_Tidy_deallocate(v23);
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
      std::wstring::assign((char *)&v20, (const void *)(*((_QWORD *)a2 + 2) + 2LL * i), *a2);
      v10 = std::wstring::end(&v20, &v16);
      v11 = &v20;
      if ( v22 > 7 )
        v11 = (__int128 *)v20;
      v12 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
              a3,
              v23,
              v11,
              *v10);
      std::wstring::operator=((__int64)&v20, v12);
      std::wstring::_Tidy_deallocate(v23);
      v13 = &Src;
      if ( v19 > 7 )
        v13 = (__int128 *)Src;
      v14 = &v20;
      if ( v22 > 7 )
        v14 = (__int128 *)v20;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v14, v21, v13, v18) )
        break;
    }
    v5 = 1;
  }
  std::wstring::_Tidy_deallocate((void **)&Src);
  std::wstring::_Tidy_deallocate((void **)&v20);
  return v5;
}
