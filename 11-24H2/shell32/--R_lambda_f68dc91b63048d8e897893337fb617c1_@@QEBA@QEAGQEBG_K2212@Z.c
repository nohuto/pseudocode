/*
 * XREFs of ??R_lambda_f68dc91b63048d8e897893337fb617c1_@@QEBA@QEAGQEBG_K2212@Z @ 0x1804E130C
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z @ 0x1804E0700 (--$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@-$basic_string@GU-.c)
 * Callees:
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

void *__fastcall _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(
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
