/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93dca31ea19bab29293211be26f69c10__&_::_scalar_deleting_destructor_ @ 0x180266050
 * Callers:
 *     <none>
 * Callees:
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x18010E81C (ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0_ea_18010E81C.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93dca31ea19bab29293211be26f69c10____::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
