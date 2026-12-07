/*
 * XREFs of ??R?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@QEBAXPEAVSystemDialogActivity@GamingPostureUXTelemetryProvider@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@$0A@@?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAA@XZ
 *     ?reset@?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAAXPEAVSystemDialogActivity@GamingPostureUXTelemetryProvider@@@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ??1SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<GamingPostureUXTelemetryProvider::SystemDialogActivity>::operator()(
        __int64 a1,
        volatile signed __int32 **a2)
{
  if ( a2 )
  {
    GamingPostureUXTelemetryProvider::SystemDialogActivity::~SystemDialogActivity(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x150);
  }
}
