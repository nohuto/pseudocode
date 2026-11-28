/*
 * XREFs of ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x1802A5190
 * Callers:
 *     ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802A3F30 (-ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x1800B9440 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_K0_W@Z@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_K0_W@Z@111_W@Z @ 0x1802A03B8 (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@s_ea_1802A03B8.c)
 */

char **__fastcall std::wstring::replace(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, __int16 a5)
{
  __int64 v8; // rcx
  __int64 v10; // r8
  _WORD *v11; // rbx

  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a1, a2);
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 - a2 < a3 )
    a3 = *(_QWORD *)(a1 + 16) - a2;
  if ( a3 == 1 )
  {
    *(_WORD *)(std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1) + 2 * a2) = a5;
  }
  else
  {
    if ( a3 <= 1 && 1 - a3 > *(_QWORD *)(a1 + 24) - v8 )
      return ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__QEAAAEAV34__K_K0_W_Z__K_K_K_W___basic_string__WU__char_traits__W_std__V__allocator__W_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_K0_W_Z_111_W_Z(
               (char **)a1,
               1 - a3,
               0LL,
               a2,
               a3);
    *(_QWORD *)(a1 + 16) = v8 - a3 + 1;
    v11 = (_WORD *)(std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1) + 2 * a2);
    memmove_0(v11 + 1, &v11[a3], 2 * (v10 - a3) + 2);
    *v11 = a5;
  }
  return (char **)a1;
}
