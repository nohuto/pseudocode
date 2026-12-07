/*
 * XREFs of ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callees:
 *     ?GetDeviceIndex@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA?AV?$optional@I@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::RemoveDeviceFromUIList(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  void *v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rbx
  unsigned int *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  unsigned int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v15; // [rsp+30h] [rbp+8h] BYREF
  char v16; // [rsp+34h] [rbp+Ch]

  try
  {
    if ( !*(_QWORD *)(a1 + 240) )
    {
      goto LABEL_7;
    }
    SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::GetDeviceIndex(a1, (__int64)&v15, a2);
    if ( !v16 )
    {
      wil::details::in1diag3::Throw_Win32(retaddr, v5, v6, v7, v13);
    }
    v8 = *(_QWORD *)(a1 + 240);
    v9 = (unsigned int *)std::optional<unsigned long>::value((__int64)&v15);
    v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
            v8,
            *v9,
            0);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2933LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v10);
      result = v11;
    }
    else
    {
LABEL_7:
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB79,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           a4);
  }
  return result;
}
