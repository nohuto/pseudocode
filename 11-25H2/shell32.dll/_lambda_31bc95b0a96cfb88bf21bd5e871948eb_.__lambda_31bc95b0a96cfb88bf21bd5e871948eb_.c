/*
 * XREFs of _lambda_31bc95b0a96cfb88bf21bd5e871948eb_::__lambda_31bc95b0a96cfb88bf21bd5e871948eb_
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z
 *     CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_31bc95b0a96cfb88bf21bd5e871948eb_::__lambda_31bc95b0a96cfb88bf21bd5e871948eb_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 96));
}
