/*
 * XREFs of ??1?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CApplicationManager::_HandleCreation_EnsureApplicationView_::_1_::dtor$2
 *     _CApplicationManager::_HandleCreation_EnsureApplicationView_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<COperationWaiter>::~ComPtr<COperationWaiter>(volatile signed __int32 **a1)
{
  return Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(a1);
}
