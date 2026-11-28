/*
 * XREFs of _lambda_8cde8eb3b18a26330130a5ff4fcb6925_::__lambda_8cde8eb3b18a26330130a5ff4fcb6925_ @ 0x1805BD2B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::_CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___ @ 0x1805BD2E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___--_CTask.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1805BECFC (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall lambda_8cde8eb3b18a26330130a5ff4fcb6925_::__lambda_8cde8eb3b18a26330130a5ff4fcb6925_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1);
}
