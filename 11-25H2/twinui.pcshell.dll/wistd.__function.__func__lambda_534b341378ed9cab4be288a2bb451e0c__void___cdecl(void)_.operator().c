/*
 * XREFs of wistd::__function::__func__lambda_534b341378ed9cab4be288a2bb451e0c__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?UpdateInputPersonalizationAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 */

__int64 __fastcall wistd::__function::__func__lambda_534b341378ed9cab4be288a2bb451e0c__void___cdecl_void__::operator()(
        __int64 a1)
{
  KeyboardHosting::TextUICapabilityController *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(
              (Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 8),
              (struct IInspectable **)&v2) >= 0
    && v2 )
  {
    KeyboardHosting::TextUICapabilityController::UpdateInputPersonalizationAvailability(v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
}
