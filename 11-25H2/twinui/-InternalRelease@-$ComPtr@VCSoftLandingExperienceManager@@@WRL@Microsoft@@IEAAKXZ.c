/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C378
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800C1050 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 *     ??1?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180110148 (--1-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_45bbe0cefbfa437049fa252ee79219eb__void___cdecl(void)_::operator() @ 0x180204420 (wistd--__function--__func__lambda_45bbe0cefbfa437049fa252ee79219eb__void___cdecl(void)_--operato.c)
 *     ?ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180204FC0 (-ForegroundEventProc@CSoftLandingExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?RegisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180208E6C (-RegisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x18020B250 (-UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800770D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInpu.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(v1);
  }
  return result;
}
