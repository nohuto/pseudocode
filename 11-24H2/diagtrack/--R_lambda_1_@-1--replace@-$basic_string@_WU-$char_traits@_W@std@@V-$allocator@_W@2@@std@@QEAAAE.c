/*
 * XREFs of ??R_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV23@_K_KQEB_W0@Z@QEBA@QEA_W200020@Z @ 0x1801CC90C
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_KQEB_W0@Z@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEB_W0@Z@11PEB_W1@Z @ 0x1801CBEE8 (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@_WU-$char_traits@_W@std@@V-$alloca.c)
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
        void *Src,
        __int64 a8)
{
  memcpy_0(a2, a3, 2 * a5);
  memcpy_0(&a2[2 * a5], Src, 2 * a8);
  return memcpy_0(&a2[2 * a5 + 2 * a8], &a3[2 * a5 + 2 * a6], 2 * (a4 - a5 - a6) + 2);
}
