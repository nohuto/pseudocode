/*
 * XREFs of ?Provider@CopilotHotkeyManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CD@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CD@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CE@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CE@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CF@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CF@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0CL@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0CL@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0DD@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0DD@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0ED@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0ED@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0EM@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0EM@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0FF@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0FF@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0FK@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0FK@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0GJ@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0GJ@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0GL@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0GL@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@AEAY0N@$$CBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0N@$$CBG@Z
 *     ??$CopilotHotkey_Output_Debug_String@PEBG@CopilotHotkeyManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ??$CopilotHotkeyInvoked@AEAW4IMMERSIVE_HOT_KEY_ID@@AEAY08$$CBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@AEAY08$$CBG$$QEAI2AEAU_GUID@@@Z
 *     ??$CopilotHotkeyInvoked@AEAW4IMMERSIVE_HOT_KEY_ID@@AEAY0FE@$$CBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@AEAY0FE@$$CBG$$QEAI2AEAU_GUID@@@Z
 *     ??$CopilotHotkeyInvoked@AEAW4IMMERSIVE_HOT_KEY_ID@@AEAY0P@$$CBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@AEAY0P@$$CBG$$QEAI2AEAU_GUID@@@Z
 *     ??$CopilotHotkeyInvoked@AEBW4IMMERSIVE_HOT_KEY_ID@@AEAY00$$CBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEBW4IMMERSIVE_HOT_KEY_ID@@AEAY00$$CBG$$QEAI2AEAU_GUID@@@Z
 *     ??$CopilotHotkeyInvoked@AEBW4IMMERSIVE_HOT_KEY_ID@@AEBQEBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEBW4IMMERSIVE_HOT_KEY_ID@@AEBQEBG$$QEAI2AEAU_GUID@@@Z
 *     ??$CopilotKeyAccessibilityRemapApplied@IAEAIAEA_NAEA_N@CopilotHotkeyManagerTelemetry@@SAX$$QEAIAEAIAEA_N2@Z
 *     ??$CopilotKeyDialogUserAction@AEAU_GUID@@IAEBW4IMMERSIVE_HOT_KEY_ID@@AEA_N@CopilotHotkeyManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEBW4IMMERSIVE_HOT_KEY_ID@@AEA_N@Z
 *     ??$CopilotKeyPressedOnUnsupportedEdition@AEAU_GUID@@AEAW4IMMERSIVE_HOT_KEY_ID@@@CopilotHotkeyManagerTelemetry@@SAXAEAU_GUID@@AEAW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ??$InvokeCopilotHotkey@AEAW4IMMERSIVE_HOT_KEY_ID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ??$InvokedCopilotKeyTargetApplication@AEAY09$$CBGPEBG@CopilotHotkeyManagerTelemetry@@SAXAEAY09$$CBG$$QEAPEBG@Z
 *     ??$InvokedCopilotKeyTargetApplication@AEAY0N@$$CBGPEBG@CopilotHotkeyManagerTelemetry@@SAXAEAY0N@$$CBG$$QEAPEBG@Z
 *     ??$SettingsLaunched@AEA_N@CopilotHotkeyManagerTelemetry@@SAXAEA_N@Z
 * Callees:
 *     ?get@?$static_lazy@VCopilotHotkeyManagerTelemetry@@@details@wil@@QEAAPEAVCopilotHotkeyManagerTelemetry@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall CopilotHotkeyManagerTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<CopilotHotkeyManagerTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_d60ed670fb4cacd70b6917079ec222a0_::_lambda_invoker_cdecl_)[1];
}
