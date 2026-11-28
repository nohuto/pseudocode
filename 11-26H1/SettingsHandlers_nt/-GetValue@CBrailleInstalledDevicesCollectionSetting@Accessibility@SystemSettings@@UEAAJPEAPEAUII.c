/*
 * XREFs of ?GetValue@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180038900
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800362D4 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?GetValue@?$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800383D0 (-GetValue@-$CCollectionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISetti.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  int Value; // eax
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  _RTL_CRITICAL_SECTION *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Value = SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
              this,
              (__int64 *)a2);
    if ( Value < 0 )
      wil::details::in1diag3::Throw_Hr(
        (wil::details::in1diag3 *)retaddr,
        2369LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)Value,
        v6);
    if ( (int)SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(retaddr) >= 0 )
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 35))(
        this,
        (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-4] >> 64));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           (wil::details::in1diag3 *)retaddr,
                           (void *)0x94B,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v4);
  }
  return result;
}
