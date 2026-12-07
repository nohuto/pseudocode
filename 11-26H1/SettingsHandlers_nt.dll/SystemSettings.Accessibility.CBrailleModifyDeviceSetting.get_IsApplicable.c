/*
 * XREFs of ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_IsApplicable(
        _RTL_CRITICAL_SECTION *this,
        bool *a2)
{
  int InitResult; // eax
  __int64 v5; // rcx
  int DeviceInfoForId; // eax
  unsigned int v7; // ebx
  _BYTE v9[64]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v10[64]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a2 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2888LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
    }
  }
  else
  {
    SystemSettings::Accessibility::BrailleDeviceInfo::BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v9);
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v5,
                        (__int64)&this[5].OwningThread,
                        (__int64)v9);
    v7 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2884LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v9);
      return v7;
    }
    *a2 = std::wstring::_Equal((__int64)v10, (__int64)L"Serial");
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v9);
  }
  return 0LL;
}
