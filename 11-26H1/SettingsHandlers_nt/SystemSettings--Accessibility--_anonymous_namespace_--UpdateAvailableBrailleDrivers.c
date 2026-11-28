/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180045100
 * Callers:
 *     ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800390C0 (-HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800362D4 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x180036324 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800451D0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x180095170 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers(
        _RTL_CRITICAL_SECTION *a1)
{
  char v1; // bl
  __int64 v2; // rcx
  int InitResult; // edi
  bool v4; // si
  std::_Ref_count_base *v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(a1);
  v4 = 0;
  if ( InitResult >= 0 )
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v2, &v6);
    v1 = 1;
    if ( SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
      v4 = 1;
  }
  if ( (v1 & 1) != 0 && v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( v4 )
  {
    v5 = *(&xmmword_1803A2550 + 1);
    if ( *(&xmmword_1803A2550 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803A2550 + 1) + 2);
      v5 = *(&xmmword_1803A2550 + 1);
    }
    SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(xmmword_1803A2550);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
  }
  if ( (int)(InitResult + 0x80000000) >= 0 && InitResult != -2147483638 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE5F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)InitResult);
}
