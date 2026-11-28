/*
 * XREFs of std::_Ref_count_obj2_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____::_scalar_deleting_destructor_ @ 0x18018A4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2_wil::details::lambda_call__lambda_c7af927913f74fa9ab33008813be36c2_____::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = off_1802AE570;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
