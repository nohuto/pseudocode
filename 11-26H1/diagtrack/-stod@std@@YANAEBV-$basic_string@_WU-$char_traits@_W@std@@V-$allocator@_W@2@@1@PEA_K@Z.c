/*
 * XREFs of ?stod@std@@YANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEA_K@Z @ 0x1802D9558
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1800F960C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_1800F960C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::stod(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rbx
  _DWORD *v4; // rax
  _DWORD *v5; // rdi
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = a1;
  v4 = (_DWORD *)_o__errno(a1, a2, a3);
  v5 = v4;
  if ( v3[3] > 7uLL )
    v3 = (_QWORD *)*v3;
  v6 = 0LL;
  *v4 = 0;
  _o_wcstod(v3, &v6);
  if ( v3 == v6 )
  {
    std::_Xinvalid_argument("invalid stod argument");
    __debugbreak();
  }
  if ( *v5 == 34 )
  {
    std::_Xout_of_range("stod argument out of range");
    __debugbreak();
  }
}
