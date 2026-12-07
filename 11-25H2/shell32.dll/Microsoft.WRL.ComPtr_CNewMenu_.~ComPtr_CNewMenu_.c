/*
 * XREFs of ??1?$ComPtr@VCNewMenu@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CNewMenu_CNewMenu__::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CNewMenu>::~ComPtr<CNewMenu>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(a1);
}
