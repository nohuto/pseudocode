/*
 * XREFs of ?stod@std@@YANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_K@Z @ 0x1802A5260
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180088B4C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall std::stod(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v4 = (_DWORD *)_o__errno(a1, a2, a3);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v7 = 0LL;
  *v4 = 0;
  v6 = v5;
  _o_wcstod(v5, &v7);
  if ( v6 == v7 )
  {
    std::_Xinvalid_argument("invalid stod argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    std::_Xout_of_range("stod argument out of range");
    __debugbreak();
  }
}
