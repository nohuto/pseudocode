/*
 * XREFs of ?_GetStringIdFromOptionValue@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x1801C0DE4
 * Callers:
 *     ?SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BFD50 (-SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Input::CInputTouchPadClickForceList::_GetStringIdFromOptionValue(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 *v7; // r14
  __int64 v8; // rax
  const wchar_t *v9; // rax
  const wchar_t *v10; // r8
  __int64 v11; // r9
  bool v12; // bl
  _BYTE v14[32]; // [rsp+38h] [rbp-50h] BYREF

  std::wstring::wstring(a2, (__int64)&LocaleName);
  v6 = 0LL;
  v7 = (__int64 *)(a1 + 240);
  while ( 1 )
  {
    v8 = std::wstring::wstring((__int64)v14, *v7);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
    v9 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
    v12 = std::_Traits_equal<std::char_traits<unsigned short>>(v9, *(_QWORD *)(a3 + 16), v10, v11);
    std::wstring::_Tidy_deallocate((__int64)v14);
    if ( v12 )
      break;
    v6 = (unsigned int)(v6 + 1);
    v7 += 3;
    if ( (unsigned int)v6 >= 3 )
      goto LABEL_6;
  }
  std::wstring::assign(a2, (__int64)off_1802C6918[v6]);
LABEL_6:
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
