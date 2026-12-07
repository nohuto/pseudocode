/*
 * XREFs of _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::__lambda_5639602b7aa1d93dcbb1bd59a57494d8_
 * Callers:
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___::_CTaskWrapper__lambda_5639602b7aa1d93dcbb1bd59a57494d8___
 * Callees:
 *     ??1OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_5639602b7aa1d93dcbb1bd59a57494d8_::__lambda_5639602b7aa1d93dcbb1bd59a57494d8_(__int64 *a1)
{
  std::_Ref_count_base *v2; // rcx

  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)(a1 + 4));
  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
  {
    std::_Ref_count_base::_Decwref(v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
