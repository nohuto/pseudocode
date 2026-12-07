/*
 * XREFs of ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CProtocolActivatedEventArgs_CProtocolActivatedEventArgs_CMarshalInterfaceOnce_Windows::Foundation::IUriRuntimeClass__&__::_1_::dtor$2
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_588adaba7a55eb9c9a968324ad833266___::Run_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::~ComPtr<CProtocolActivatedEventArgs>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(a1);
}
