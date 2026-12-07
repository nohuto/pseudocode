/*
 * XREFs of ??$?4U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@$0A@@?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ??0GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA@AEBUhstring@6@AEBUguid@6@AEBU?$com_ptr@UIServiceProvider@@@6@@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ??R?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@QEBAXPEAVSystemDialogActivity@GamingPostureUXTelemetryProvider@@@Z
 */

volatile signed __int32 ***__fastcall std::unique_ptr<GamingPostureUXTelemetryProvider::SystemDialogActivity>::operator=<std::default_delete<GamingPostureUXTelemetryProvider::SystemDialogActivity>,0>(
        volatile signed __int32 ***a1,
        volatile signed __int32 ***a2)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 **v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    std::default_delete<GamingPostureUXTelemetryProvider::SystemDialogActivity>::operator()((__int64)a1, v4);
  }
  return a1;
}
