/*
 * XREFs of ?HandleForegroundChangeEvent@SystemEnvironmentObserver@KeyboardHosting@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::SystemEnvironmentObserver::HandleForegroundChangeEvent(
        HWINEVENTHOOK hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject)
{
  struct IInspectable *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( event == 3 )
  {
    v6[0] = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(
                (Microsoft::WRL::Details::WeakReferenceImpl **)&KeyboardHosting::SystemEnvironmentObserver::s_weakInstance,
                v6) >= 0 )
    {
      if ( v6[0] )
      {
        (*((void (__fastcall **)(struct IInspectableVtbl *, HWND))v6[0][8].lpVtbl->QueryInterface + 11))(
          v6[0][8].lpVtbl,
          hwnd);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
  }
}
