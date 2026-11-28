/*
 * XREFs of ?stoll@std@@YA_JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x18008916C
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180088B4C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall std::stoll(__int64 a1, wchar_t *a2, __int64 a3)
{
  _DWORD *v4; // rdi
  const wchar_t *v5; // rax
  wchar_t *v6; // rbx
  __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v4 = (_DWORD *)_o__errno(a1, a2, a3);
  v5 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  EndPtr = 0LL;
  *v4 = 0;
  v6 = (wchar_t *)v5;
  result = wcstoll(v5, &EndPtr, 10);
  if ( v6 == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoll argument");
    __debugbreak();
    goto LABEL_5;
  }
  if ( *v4 == 34 )
  {
LABEL_5:
    std::_Xout_of_range("stoll argument out of range");
    __debugbreak();
    JUMPOUT(0x1800891FBLL);
  }
  return result;
}
