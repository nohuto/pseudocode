/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____::_MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____ @ 0x1802804B4
 * Callers:
 *     Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown___&__lambda_c0828ba839c9b98e640d08a0c85a758f__const_&_ @ 0x1802802B4 (Microsoft--WRL--Details--Make_ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005D864 (--3@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____::_MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
