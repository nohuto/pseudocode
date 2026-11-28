/*
 * XREFs of wistd::__function::__func__lambda_f8727ab6bf74dcf3ca818b8394fe2a9c__long___cdecl(fc::vector_nothrow_unsigned_int__&_unsigned___int64__)_::_scalar_deleting_destructor_ @ 0x18017AD90
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x180083790 (AppContainerFreeMemory.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_f8727ab6bf74dcf3ca818b8394fe2a9c__long___cdecl_fc::vector_nothrow_unsigned_int____unsigned___int64____::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)>::`vftable';
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(a1);
  return a1;
}
