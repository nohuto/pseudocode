/*
 * XREFs of ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ
 * Callers:
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CHostedApplicationActivationManager::_MaybeFireAppReady(CHostedApplicationActivationManager *this)
{
  _BYTE *v1; // rsi
  _BYTE *v3; // rbx
  __int64 v4; // rcx

  v1 = (char *)this + 145;
  v3 = (char *)this + 144;
  ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>((char *)this + 144, (char *)this + 145);
  if ( *v3 && *v1 )
  {
    if ( *((_QWORD *)this + 30) )
    {
      ApplicationHostTelemetry::ApplicationHost_SignalToSplashScreenAppReady(v4);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 56LL))(*((_QWORD *)this + 30));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
    }
  }
}
