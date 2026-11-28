/*
 * XREFs of ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x180128CC0
 * Callers:
 *     ??$_Construct_from_iter@PEADPEAD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEADQEAD_K@Z @ 0x1802600C0 (--$_Construct_from_iter@PEADPEAD_K@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ??$_Construct_from_iter@PEBDPEBD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEBDQEBD_K@Z @ 0x180273B08 (--$_Construct_from_iter@PEBDPEBD_K@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K0_W@Z@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??insert@01@QEAAAEAV01@00_W@Z@_K3_W@Z @ 0x1802B21CC (--$_Reallocate_grow_by@V_lambda_1_@-1--insert@-$basic_string@_WU-$char_traits@_W@st_ea_1802B21CC.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_K0_W@Z@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_K0_W@Z@111_W@Z @ 0x1802D5854 (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@s_ea_1802D5854.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::_Calculate_growth(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 result; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8

  v2 = a2 | 7;
  result = 0x7FFFFFFFFFFFFFFELL;
  if ( v2 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = v4 >> 1;
    if ( v4 <= 0x7FFFFFFFFFFFFFFELL - (v4 >> 1) )
    {
      result = v5 + v4;
      if ( v2 >= v5 + v4 )
        return v2;
    }
  }
  return result;
}
