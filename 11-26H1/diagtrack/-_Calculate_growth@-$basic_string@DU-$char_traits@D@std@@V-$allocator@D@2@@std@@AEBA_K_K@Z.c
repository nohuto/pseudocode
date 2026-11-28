/*
 * XREFs of ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x180133664
 * Callers:
 *     ??$_Construct_from_iter@PEB_WPEB_W_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXPEB_WQEB_W_K@Z @ 0x1801C1584 (--$_Construct_from_iter@PEB_WPEB_W_K@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@_KD@Z@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@0D@Z@_KD@Z @ 0x1802342DC (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@DU-$char_traits@D@std@_ea_1802342DC.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@_K_KQEBD0@Z@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEBD0@Z@11PEBD1@Z @ 0x1802554DC (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::string::_Calculate_growth(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx

  v2 = a2 | 0xF;
  v3 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v2 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = v4 >> 1;
    if ( v4 <= 0x7FFFFFFFFFFFFFFFLL - (v4 >> 1) )
    {
      v3 = v5 + v4;
      if ( v2 >= v5 + v4 )
        return v2;
    }
  }
  return v3;
}
