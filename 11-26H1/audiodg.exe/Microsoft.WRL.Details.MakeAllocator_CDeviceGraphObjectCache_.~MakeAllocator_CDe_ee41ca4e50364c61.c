/*
 * XREFs of ??1?$MakeAllocator@VCDeviceGraphObjectCache@@@Details@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceGraphObjectCache@@UIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Z
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDeviceGraphObjectCache_IDeviceGraphObjectCache_IUnknown___&___int64_const_&_float_const_&_unsigned_int_const_&__tlgProvider_t_const___&__::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<CDeviceGraphObjectCache>::~MakeAllocator<CDeviceGraphObjectCache>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
