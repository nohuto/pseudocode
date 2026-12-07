/*
 * XREFs of ??$CoCreateInstance@VApplicationActivationManager@@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@0@K@Z
 * Callers:
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 *     ?LaunchAppByAumid@CopilotHotkeyManager@@AEAA_NQEBGW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     CopilotHotkeyManager::LaunchHardwareKeySettings$_ResumeCoro$1
 * Callees:
 *     ??$CoCreateInstance@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIApplicationActivationManager@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z
 */

LPVOID *__fastcall wil::CoCreateInstance<ApplicationActivationManager,IApplicationActivationManager,wil::err_exception_policy>(
        LPVOID *a1)
{
  wil::CoCreateInstance<IApplicationActivationManager,wil::err_exception_policy>(a1);
  return a1;
}
