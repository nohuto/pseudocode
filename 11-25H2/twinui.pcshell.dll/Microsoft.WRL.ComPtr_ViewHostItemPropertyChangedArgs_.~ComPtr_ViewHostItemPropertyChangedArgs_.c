/*
 * XREFs of ??1?$ComPtr@VViewHostItemPropertyChangedArgs@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _HolographicPositioner::_RaiseFrameworkViewTypeChanged_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@VViewHostItemPropertyChangedArgs@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ViewHostItemPropertyChangedArgs>::~ComPtr<ViewHostItemPropertyChangedArgs>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ViewHostItemPropertyChangedArgs>::InternalRelease(a1);
}
