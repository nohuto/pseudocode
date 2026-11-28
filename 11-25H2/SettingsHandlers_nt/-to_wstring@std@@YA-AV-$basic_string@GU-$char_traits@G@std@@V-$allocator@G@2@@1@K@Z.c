/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800947D4
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180075B44 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x18008DEE0 (-RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_.c)
 *     _anonymous_namespace_::setBrailleFodIsInstalledRegistry @ 0x1800F3824 (_anonymous_namespace_--setBrailleFodIsInstalledRegistry.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x180204D9C (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x180204FC0 (-GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSetting.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x1802068CC (-GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x180206A74 (-GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 *     _SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine_::_1_::catch$22 @ 0x1802D1853 (_SystemSettings--Accessibility--CRestartWindowsAfterBrailleFodInstallSetting--Resta_ea_1802D1853.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x18006EF54 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 */

_QWORD *__fastcall std::to_wstring(_QWORD *a1, unsigned int a2)
{
  _BYTE *v4; // r9
  _BYTE v6[6]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v4 = v6;
  do
  {
    v4 -= 2;
    *(_WORD *)v4 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  std::wstring::wstring(a1, v4, v6);
  return a1;
}
