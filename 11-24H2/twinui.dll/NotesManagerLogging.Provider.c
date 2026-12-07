/*
 * XREFs of ?Provider@NotesManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?NotifyFailure@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z
 *     ?StopActivity@IsScreenLocked@NotesManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@RegisterCallback@NotesManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@MEAAXXZ
 *     ?StopActivity@UnRegisterCallback@NotesManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@MEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall NotesManagerLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<NotesManagerLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
}
