/*
 * XREFs of __lambda_aab718f954a552f3dded073451bfdfc5_::_lambda_invoker_cdecl__::_1_::dtor$4 @ 0x1802803CA
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _lambda_aab718f954a552f3dded073451bfdfc5_::_lambda_invoker_cdecl__::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 80) + 10LL) )
  {
    *(_QWORD *)(a2 + 32) = 32LL;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 80);
    operator delete(*(void **)(a2 + 40));
  }
}
