/*
 * XREFs of ??1?$ComPtr@VXamlSnapAssistViewHost@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_XamlSnapAssistViewHost_XamlSnapAssistViewHost_XamlViewHostInitializeArgs_const_&__::_1_::dtor$2
 *     _wil::MakeAndInitializeOrThrow_XamlSnapAssistViewHost_XamlViewHostInitializeArgs_const_&__::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VXamlSnapAssistViewHost@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<XamlSnapAssistViewHost>::~ComPtr<XamlSnapAssistViewHost>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<XamlSnapAssistViewHost>::InternalRelease(a1);
}
