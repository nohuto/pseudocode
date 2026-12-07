/*
 * XREFs of _lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_
 * Callers:
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::_CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
