/*
 * XREFs of ?HandleUtilityChangeEvent@SystemEnvironmentObserver@KeyboardHosting@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::SystemEnvironmentObserver::HandleUtilityChangeEvent(
        HWINEVENTHOOK hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject)
{
  __int64 v6; // rdx
  struct IInspectable *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( event == 35 && (idObject & 1) != 0 )
  {
    v7[0] = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(
                (Microsoft::WRL::Details::WeakReferenceImpl **)&KeyboardHosting::SystemEnvironmentObserver::s_weakInstance,
                v7) >= 0 )
    {
      if ( v7[0] )
      {
        LOBYTE(v6) = HIWORD(idObject) == 1;
        (*((void (__fastcall **)(struct IInspectableVtbl *, __int64))v7[0][8].lpVtbl->QueryInterface + 10))(
          v7[0][8].lpVtbl,
          v6);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
  }
}
