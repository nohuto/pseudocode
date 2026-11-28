/*
 * XREFs of ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x18014EA1C
 * Callers:
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18014D1E0 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z @ 0x18014DF50 (-OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z.c)
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18014EE40 (-v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z @ 0x18014C0BC (--$ApplicationHost_MaybeFireAppReady@AEA_NAEA_N@ApplicationHostTelemetry@@SAXAEA_N0@Z.c)
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ @ 0x18014D2C0 (-ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CHostedApplicationActivationManager::_MaybeFireAppReady(CHostedApplicationActivationManager *this)
{
  _BYTE *v1; // rsi
  _BYTE *v3; // rbx

  v1 = (char *)this + 145;
  v3 = (char *)this + 144;
  ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>((char *)this + 144, (char *)this + 145);
  if ( *v3 && *v1 )
  {
    if ( *((_QWORD *)this + 30) )
    {
      ApplicationHostTelemetry::ApplicationHost_SignalToSplashScreenAppReady();
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 56LL))(*((_QWORD *)this + 30));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
    }
  }
}
