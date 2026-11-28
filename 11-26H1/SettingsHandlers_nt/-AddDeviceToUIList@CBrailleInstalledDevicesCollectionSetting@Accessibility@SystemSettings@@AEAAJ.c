/*
 * XREFs of ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032B0C
 * Callers:
 *     ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800394F0 (-HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContainsDevice@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800330F8 (-ContainsDevice@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAA_NAE.c)
 *     ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180033634 (-CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_stri.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18003EF24 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F210 (-InternalRelease@-$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF
  __int64 v18; // [rsp+40h] [rbp+18h] BYREF

  try
  {
    if ( *(_QWORD *)(a1 + 240)
      && !(unsigned __int8)SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::ContainsDevice() )
    {
      v18 = 0LL;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v17);
      v6 = SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CreateInstance(a2, &v17);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x973,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        return v7;
      }
      v9 = v17;
      v10 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))(v17 + 32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v11 = v10(v9 + 32, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v18);
      v13 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x974,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        return v13;
      }
      LOBYTE(v12) = 1;
      v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *(_QWORD *)(a1 + 240),
              0LL,
              v18,
              v12);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x975,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        return v15;
      }
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x979,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           a4);
  }
  return result;
}
