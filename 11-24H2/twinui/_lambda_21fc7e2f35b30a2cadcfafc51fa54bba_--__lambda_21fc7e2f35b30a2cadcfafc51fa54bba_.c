/*
 * XREFs of _lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_ @ 0x1802A62EC
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x1802A5ACC (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::_CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x1802A633C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___--_CTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
  return lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_(a1);
}
