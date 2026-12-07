/*
 * XREFs of ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_SearchFullActivationTest@@QEAAXAEAVinput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_SearchFullActivationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?HandleMoveToCommand@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@I@Z
 *     ?HandlePinningCommand@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@I@Z
 *     ?InvokeSwitchItem@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?InvokeSwitchItem@?QIXamlMultitaskingViewController@@XamlAltTabViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?on_result@_tip_SearchFullActivationTest@@QEAAXAEBUTipReportingInfo@@@Z
 *     ?SignalGamepadConnect@GamingOverlayExperienceManager@@AEAAXUhstring@winrt@@0@Z
 *     ?StartFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXW4FullActivationTestSource@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ??$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     __security_check_cookie
 */

winrt::hstring *__fastcall winrt::to_hstring(winrt::hstring *a1, unsigned int *a2)
{
  __int64 v3; // r8
  int v5; // [rsp+20h] [rbp-E8h]
  int v6; // [rsp+28h] [rbp-E0h]
  int v7; // [rsp+30h] [rbp-D8h]
  int v8; // [rsp+38h] [rbp-D0h]
  int v9; // [rsp+40h] [rbp-C8h]
  int v10; // [rsp+48h] [rbp-C0h]
  int v11; // [rsp+50h] [rbp-B8h]
  int v12; // [rsp+58h] [rbp-B0h]
  int v13; // [rsp+60h] [rbp-A8h]
  wchar_t v14[40]; // [rsp+80h] [rbp-88h] BYREF

  v13 = *((unsigned __int8 *)a2 + 15);
  v12 = *((unsigned __int8 *)a2 + 14);
  v11 = *((unsigned __int8 *)a2 + 13);
  v10 = *((unsigned __int8 *)a2 + 12);
  v9 = *((unsigned __int8 *)a2 + 11);
  v8 = *((unsigned __int8 *)a2 + 10);
  v7 = *((unsigned __int8 *)a2 + 9);
  v6 = *((unsigned __int8 *)a2 + 8);
  v5 = *((unsigned __int16 *)a2 + 3);
  swprintf_s<40>(
    v14,
    L"{%08x-%04hx-%04hx-%02hhx%02hhx-%02hhx%02hhx%02hhx%02hhx%02hhx%02hhx}",
    *a2,
    *((unsigned __int16 *)a2 + 2),
    v5,
    v6,
    v7,
    v8,
    v9,
    v10,
    v11,
    v12,
    v13);
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( v14[v3] );
  winrt::hstring::hstring(a1, v14, v3);
  return a1;
}
