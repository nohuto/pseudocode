/*
 * XREFs of ?_GetStringIdFromOptionValue@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z
 * Callers:
 *     ?SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     __security_check_cookie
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
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  const wchar_t *v13; // rax
  const wchar_t *v14; // r8
  __int64 v15; // r9
  bool v16; // bl
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  _BYTE v21[32]; // [rsp+38h] [rbp-50h] BYREF

  v19 = a2;
  v20 = a3;
  std::wstring::wstring(a2, (__int64)&LocaleName);
  LODWORD(v18) = 1;
  v6 = 0LL;
  v7 = (__int64 *)(a1 + 240);
  while ( 1 )
  {
    v8 = std::wstring::wstring((__int64)v21, *v7);
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8, v9, v10, *(_QWORD *)(v8 + 16), v18, v19, v20);
    v13 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3, v12, v11);
    v16 = std::_Traits_equal<std::char_traits<unsigned short>>(v13, *(_QWORD *)(a3 + 16), v14, v15);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( v16 )
    {
      break;
    }
    v6 = (unsigned int)(v6 + 1);
    v7 += 3;
    if ( (unsigned int)v6 >= 3 )
    {
      goto LABEL_6;
    }
  }
  std::wstring::assign(a2, (__int64)off_1802C6918[v6]);
LABEL_6:
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
