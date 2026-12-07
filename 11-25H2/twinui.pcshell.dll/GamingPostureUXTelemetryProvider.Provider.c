/*
 * XREFs of ?Provider@GamingPostureUXTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$AttemptingLaunchOfSystemDialogHost@AEAI@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAAXAEAI@Z
 *     ??$ReceivedResponseFromSystemDialogHost@AEAJ@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAAXAEAJ@Z
 *     ??$RequestedShowOfSystemDialog@_N@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAAX$$QEA_N@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VGamingPostureUXTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VGamingPostureUXTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ?EnteredUsingHotkey@HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAAXXZ
 *     ?ExitedUsingHotkey@HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAAXXZ
 *     ?NotifyFailure@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?NotifyFailure@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAAX_N@Z
 *     ?StartActivity@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAAXPEBGU_GUID@@_N@Z
 *     ?Stop@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAAX_NIH0@Z
 *     ?StopActivity@HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@MEAAXXZ
 *     ?StopActivity@SystemDialogActivity@GamingPostureUXTelemetryProvider@@MEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VGamingPostureUXTelemetryProvider@@@details@wil@@QEAAPEAVGamingPostureUXTelemetryProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall GamingPostureUXTelemetryProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<GamingPostureUXTelemetryProvider>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_d28f0de400df83458d4d1deb2da0fdc7_::_lambda_invoker_cdecl_)[1];
}
