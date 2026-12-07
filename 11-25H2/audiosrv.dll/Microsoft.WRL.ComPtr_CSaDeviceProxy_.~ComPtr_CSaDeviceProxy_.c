/*
 * XREFs of ??1?$ComPtr@VCSaDeviceProxy@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSaDeviceProxy_ISaDeviceProxy_SaDeviceParams___&_EndpointCharacteristicsDescriptor___&_IDeviceGraphObjectsStore___enum__AUDCLNT_SHAREMODE_&_unsigned_long_&_SaDeviceResourceParams_&_std::vector_wil::com_ptr_t_IUnknown_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_IUnknown_wil::err_returncode_policy______const_&__GUID_const___&__GUID_const___&__::_1_::dtor$2
 * Callees:
 *     ?Release@CSaDeviceProxy@@UEAAKXZ
 */

CSaDeviceProxy *__fastcall Microsoft::WRL::ComPtr<CSaDeviceProxy>::~ComPtr<CSaDeviceProxy>(CSaDeviceProxy **a1)
{
  CSaDeviceProxy *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CSaDeviceProxy *)CSaDeviceProxy::Release(result);
  }
  return result;
}
