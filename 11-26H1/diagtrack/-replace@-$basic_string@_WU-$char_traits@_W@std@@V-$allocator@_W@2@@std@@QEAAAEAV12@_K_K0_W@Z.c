/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x1802D9470
 * Callers:
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802D81BC (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180088B00 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_K0_W@Z@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_K0_W@Z@111_W@Z @ 0x1802D5854 (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@s_ea_1802D5854.c)
 */

_QWORD *__fastcall std::wstring::replace(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, __int16 a5)
{
  __int64 v8; // r8
  _QWORD *v9; // rcx
  _QWORD *v11; // rax
  _WORD *v12; // rbx

  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset((__int64)a1, a2);
  v8 = a1[2];
  if ( v8 - a2 < a3 )
    a3 = a1[2] - a2;
  if ( a3 == 1 )
  {
    v9 = a1;
    if ( a1[3] > 7uLL )
      v9 = (_QWORD *)*a1;
    *((_WORD *)v9 + a2) = a5;
  }
  else
  {
    if ( a3 <= 1 && 1 - a3 > a1[3] - v8 )
      return ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K_K0_W_Z__K_K_K_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_K0_W_Z_111_W_Z(
               a1,
               1 - a3,
               0LL,
               a2,
               a3);
    a1[2] = v8 - a3 + 1;
    v11 = a1;
    if ( a1[3] > 7uLL )
      v11 = (_QWORD *)*a1;
    v12 = (_WORD *)v11 + a2;
    memmove_0(v12 + 1, &v12[a3], 2 * (v8 - a3 - a2) + 2);
    *v12 = a5;
  }
  return a1;
}
