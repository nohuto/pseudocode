/*
 * XREFs of ??1?$ComPtr@VXamlGamingTaskViewHost@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_XamlGamingTaskViewHost_XamlGamingTaskViewHost_XamlViewHostInitializeArgs_const_&__::_1_::dtor$2
 *     _wil::MakeAndInitializeOrThrow_XamlGamingTaskViewHost_XamlViewHostInitializeArgs_const_&__::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VXamlGamingTaskViewHost@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<XamlGamingTaskViewHost>::~ComPtr<XamlGamingTaskViewHost>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<XamlGamingTaskViewHost>::InternalRelease(a1);
}
