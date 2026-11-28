/*
 * XREFs of ??R_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@QEBA@QEAGQEBG_K22G@Z @ 0x1801B4C98
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z @ 0x1801B4A8C (--$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@-$basic_string@GU-$char.c)
 * Callees:
 *     wmemset @ 0x1800A8F00 (wmemset.c)
 */

void *__fastcall _lambda_9a2017f333e4665a2f587aa8c7c709b8_::operator()(__int64 a1, wchar_t *a2, const void *a3)
{
  __int64 v4; // r10
  __int64 v5; // r11

  wmemset(a2, 0x7Bu, 1uLL);
  return memcpy_0((void *)(v4 + 2), a3, 2 * v5 + 2);
}
