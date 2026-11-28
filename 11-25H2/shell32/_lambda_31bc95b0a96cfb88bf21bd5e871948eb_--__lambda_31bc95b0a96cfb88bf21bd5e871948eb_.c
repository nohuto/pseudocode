/*
 * XREFs of _lambda_31bc95b0a96cfb88bf21bd5e871948eb_::__lambda_31bc95b0a96cfb88bf21bd5e871948eb_ @ 0x1804A4B94
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___::_InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___ @ 0x1804A4C78 (CSafeElementProxy--InvokeHelper__lambda_31bc95b0a96cfb88bf21bd5e871948eb___--_InvokeHelper__lamb.c)
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1804A9400 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_31bc95b0a96cfb88bf21bd5e871948eb_::__lambda_31bc95b0a96cfb88bf21bd5e871948eb_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 96));
}
