/*
 * XREFs of ?reset@?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAAXPEAVSystemDialogActivity@GamingPostureUXTelemetryProvider@@@Z
 * Callers:
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1_::_1_::catch$81
 * Callees:
 *     ??R?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@QEBAXPEAVSystemDialogActivity@GamingPostureUXTelemetryProvider@@@Z
 */

void __fastcall std::unique_ptr<GamingPostureUXTelemetryProvider::SystemDialogActivity>::reset(
        volatile signed __int32 ***a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 **v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    std::default_delete<GamingPostureUXTelemetryProvider::SystemDialogActivity>::operator()((__int64)a1, v2);
  }
}
