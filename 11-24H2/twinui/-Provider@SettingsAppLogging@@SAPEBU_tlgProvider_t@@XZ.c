/*
 * XREFs of ?Provider@SettingsAppLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180221EAC
 * Callers:
 *     ?Stop@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180084F20 (-Stop@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXAEAW4HotKey@2@@Z @ 0x18022068C (--$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTel.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180220AA0 (--1-$_TlgActivityBase@V-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?NotifyFailure@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180221940 (-NotifyFailure@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ @ 0x180222124 (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@MEAAXXZ @ 0x180222230 (-StopActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSettingsAppLogging@@@details@wil@@QEAAPEAVSettingsAppLogging@@P6AXXZ@Z @ 0x18022B064 (-get@-$static_lazy@VSettingsAppLogging@@@details@wil@@QEAAPEAVSettingsAppLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall SettingsAppLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<SettingsAppLogging>::get(
                                             a1,
                                             _lambda_28102fe7380e04fe5f334166db1e1e61_::_lambda_invoker_cdecl_)
                                         + 8);
}
