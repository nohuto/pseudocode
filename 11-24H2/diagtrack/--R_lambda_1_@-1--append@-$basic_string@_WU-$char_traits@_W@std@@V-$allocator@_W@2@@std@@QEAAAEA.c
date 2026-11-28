/*
 * XREFs of ??R_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV23@_K_W@Z@QEBA@QEA_WQEB_W001@Z @ 0x1801290B8
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV34@_K_W@Z@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@0_W@Z@_K_W@Z @ 0x18002F270 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 * Callees:
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

__int64 __fastcall `std::wstring::append'::`2'::_lambda_1_::operator()(
        __int64 a1,
        char *a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int16 a6)
{
  __int64 v6; // rdi
  char *v9; // rdi
  __int64 i; // rcx
  __int64 result; // rax

  v6 = 2 * a4;
  memcpy_0(a2, a3, 2 * a4);
  v9 = &a2[v6];
  if ( a5 )
  {
    for ( i = a5; i; --i )
    {
      *(_WORD *)v9 = a6;
      v9 += 2;
    }
  }
  result = a4 + a5;
  *(_WORD *)&a2[2 * a4 + 2 * a5] = 0;
  return result;
}
