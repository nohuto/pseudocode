/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::IsFoDBrailleApplicable @ 0x18003FC04
 * Callers:
 *     ?get_Description@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180048860 (-get_Description@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800362D4 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::IsFoDBrailleApplicable(
        _RTL_CRITICAL_SECTION *a1)
{
  int InitResult; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a1->DebugInfo) = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(a1);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8D8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
  }
  else
  {
    LOBYTE(a1->DebugInfo) = byte_1803A23E9;
  }
  return 0LL;
}
