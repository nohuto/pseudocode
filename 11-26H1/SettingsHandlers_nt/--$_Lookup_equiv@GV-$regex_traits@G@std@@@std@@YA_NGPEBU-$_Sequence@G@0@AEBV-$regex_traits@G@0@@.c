/*
 * XREFs of ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1800D89D4
 * Callers:
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800E1DEC (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002457C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800DB280 (--$transform_primary@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$_.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800E4A0C (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
        unsigned __int16 a1,
        unsigned int *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  char v8; // bl
  unsigned int i; // esi
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // rax
  const wchar_t *v13; // r8
  __int128 v15; // [rsp+20h] [rbp-29h] BYREF
  __int64 v16; // [rsp+30h] [rbp-19h]
  __int128 v17; // [rsp+40h] [rbp-9h] BYREF
  size_t v18; // [rsp+50h] [rbp+7h]
  _BYTE v19[32]; // [rsp+60h] [rbp+17h] BYREF

  std::wstring::wstring(&v17);
  std::wstring::wstring(&v15);
  std::wstring::push_back(&v15, a1);
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v15);
  v7 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
         a3,
         v19,
         v6,
         v6 + 2 * v16);
  std::wstring::operator=(&v15, v7);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v8 = 0;
LABEL_2:
  if ( a2 )
  {
    for ( i = 0; ; i += *a2 )
    {
      if ( i >= a2[3] )
      {
        a2 = (unsigned int *)*((_QWORD *)a2 + 3);
        goto LABEL_2;
      }
      std::wstring::assign((__int64)&v17, (const void *)(*((_QWORD *)a2 + 2) + 2LL * i), *a2);
      v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v17);
      v11 = std::_Regex_traits<unsigned short>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
              a3,
              v19,
              v10,
              v10 + 2 * v18);
      std::wstring::operator=(&v17, v11);
      std::wstring::_Tidy_deallocate((__int64)v19);
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v15);
      v12 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v17);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v12, v18, v13, v16) )
        break;
    }
    v8 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)&v15);
  std::wstring::_Tidy_deallocate((__int64)&v17);
  return v8;
}
