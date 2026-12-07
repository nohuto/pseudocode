/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers
 * Callers:
 *     ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     _anonymous_namespace_::FodInstaller::IsInstalled
 */

void __fastcall SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers(
        _RTL_CRITICAL_SECTION *a1)
{
  char v1; // bl
  __int64 v2; // rcx
  int InitResult; // edi
  int IsInstalled; // eax
  char v5; // si
  std::_Ref_count_base *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v10 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(a1);
  if ( InitResult >= 0 )
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v2, &v7);
    LOBYTE(v10) = 0;
    IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled((bool *)&v10, 0LL);
    if ( IsInstalled >= 0 )
    {
      v1 = 1;
      if ( (_BYTE)v10 )
      {
        v5 = 1;
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        479LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)IsInstalled);
      v1 = 1;
    }
  }
  v5 = 0;
LABEL_5:
  if ( (v1 & 1) != 0 && v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  if ( v5 )
  {
    v6 = *(&xmmword_18042E070 + 1);
    if ( *(&xmmword_18042E070 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_18042E070 + 1) + 2);
      v6 = *(&xmmword_18042E070 + 1);
    }
    SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(xmmword_18042E070);
    if ( v6 )
    {
      std::_Ref_count_base::_Decref(v6);
    }
  }
  if ( (int)(InitResult + 0x80000000) >= 0 && InitResult != -2147483638 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4323LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)InitResult);
  }
}
