/*
 * XREFs of ?stoll@std@@YA_JAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_KH@Z @ 0x180171834
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800F960C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_1800F960C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stoll(wchar_t *String, wchar_t *a2, __int64 a3)
{
  wchar_t *v3; // rbx
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  __int64 result; // rax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = String;
  v4 = (_DWORD *)_o__errno(String, a2, a3);
  v5 = v4;
  if ( *((_QWORD *)v3 + 3) > 7uLL )
    v3 = *(wchar_t **)v3;
  EndPtr = 0LL;
  *v4 = 0;
  result = wcstoll(v3, &EndPtr, 10);
  if ( v3 == EndPtr )
  {
    std::_Xinvalid_argument("invalid stoll argument");
    __debugbreak();
    goto LABEL_7;
  }
  if ( *v5 == 34 )
  {
LABEL_7:
    std::_Xout_of_range("stoll argument out of range");
    __debugbreak();
    JUMPOUT(0x1801718C8LL);
  }
  return result;
}
