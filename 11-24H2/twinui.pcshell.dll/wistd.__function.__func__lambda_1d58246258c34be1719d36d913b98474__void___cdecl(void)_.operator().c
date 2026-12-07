/*
 * XREFs of wistd::__function::__func__lambda_1d58246258c34be1719d36d913b98474__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?UpdateClipboardHistoryAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 */

__int64 __fastcall wistd::__function::__func__lambda_1d58246258c34be1719d36d913b98474__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  KeyboardHosting::TextUICapabilityController *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(
              (Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 8),
              (struct IInspectable **)&v4) >= 0
    && v4 )
  {
    KeyboardHosting::TextUICapabilityController::UpdateClipboardHistoryAvailability(v4, v1, v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
