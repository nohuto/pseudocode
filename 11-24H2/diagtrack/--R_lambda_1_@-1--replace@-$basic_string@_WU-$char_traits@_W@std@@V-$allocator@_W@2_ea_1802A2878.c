/*
 * XREFs of ??R_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV23@_K_K0_W@Z@QEBA@QEA_WQEB_W00002@Z @ 0x1802A2878
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_K0_W@Z@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_K0_W@Z@111_W@Z @ 0x1802A1F98 (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@s_ea_1802A1F98.c)
 * Callees:
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

void *__fastcall `std::wstring::replace'::`2'::_lambda_1_::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8)
{
  memcpy_0(a2, a3, 2 * a5);
  *(_WORD *)&a2[2 * a5] = a8;
  return memcpy_0(&a2[2 * a5 + 2], &a3[2 * a5 + 2 * a6], 2 * (a4 - a5 - a6) + 2);
}
