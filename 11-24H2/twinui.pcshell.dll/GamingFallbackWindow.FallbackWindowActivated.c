/*
 * XREFs of ?FallbackWindowActivated@GamingFallbackWindow@@AEAAX_N@Z
 * Callers:
 *     ?FallbackWndProc@GamingFallbackWindow@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$OnFallbackWindowActivated@AEAPEAUHWND__@@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61038858@@@details@wil@@QEAA_NXZ
 *     ?CancelViewFallbackTimer@GamingPosturePositioner@@AEAAXXZ
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 */

void __fastcall GamingFallbackWindow::FallbackWindowActivated(GamingFallbackWindow *this, char a2)
{
  GamingPosturePositioner *v4; // rbx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  GamingPosturePositionerTelemetryProvider::OnFallbackWindowActivated<HWND__ * &,bool &>((__int64 *)this + 3, &v5);
  v4 = (GamingPosturePositioner *)*((_QWORD *)this + 4);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61038858>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61038858>::GetImpl'::`2'::impl)
    || a2 )
  {
    GamingPosturePositioner::HandleViewFallback(v4, 1);
  }
  else
  {
    GamingPosturePositioner::CancelViewFallbackTimer(v4);
  }
}
