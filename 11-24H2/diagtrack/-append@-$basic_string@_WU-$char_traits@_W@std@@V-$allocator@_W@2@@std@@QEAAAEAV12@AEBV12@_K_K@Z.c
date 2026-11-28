/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x1801E8D80
 * Callers:
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E83D4 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x1800B9400 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 */

__int64 __fastcall std::wstring::append(_QWORD *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rax

  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a2, a3);
  if ( *(_QWORD *)(a2 + 16) - a3 < a4 )
    a4 = *(_QWORD *)(a2 + 16) - a3;
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  return std::wstring::append(a1, v8 + 2 * a3, a4);
}
