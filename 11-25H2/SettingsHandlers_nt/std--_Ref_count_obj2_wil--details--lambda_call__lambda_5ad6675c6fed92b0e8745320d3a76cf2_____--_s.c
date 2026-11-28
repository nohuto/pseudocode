/*
 * XREFs of std::_Ref_count_obj2_wil::details::lambda_call__lambda_5ad6675c6fed92b0e8745320d3a76cf2_____::_scalar_deleting_destructor_ @ 0x180183A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2_wil::details::lambda_call__lambda_5ad6675c6fed92b0e8745320d3a76cf2_____::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = off_180314910;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
