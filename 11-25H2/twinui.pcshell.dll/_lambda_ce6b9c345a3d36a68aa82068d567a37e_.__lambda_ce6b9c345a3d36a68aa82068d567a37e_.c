/*
 * XREFs of _lambda_ce6b9c345a3d36a68aa82068d567a37e_::__lambda_ce6b9c345a3d36a68aa82068d567a37e_
 * Callers:
 *     ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___::_CTaskWrapper__lambda_ce6b9c345a3d36a68aa82068d567a37e___
 * Callees:
 *     ??1OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_ce6b9c345a3d36a68aa82068d567a37e_::__lambda_ce6b9c345a3d36a68aa82068d567a37e_(__int64 *a1)
{
  std::_Ref_count_base *v2; // rcx

  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)(a1 + 5));
  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
  {
    std::_Ref_count_base::_Decwref(v2);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
}
