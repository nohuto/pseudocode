/*
 * XREFs of ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801906D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1800B6414 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ??$LockScreenStatusAppChanged@PEBGAEAY00$$CBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAY00$$CBG@Z @ 0x18018D0D8 (--$LockScreenStatusAppChanged@PEBGAEAY00$$CBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAY00$$.c)
 *     ??$LockScreenStatusAppChanged@PEBGPEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0@Z @ 0x18018D15C (--$LockScreenStatusAppChanged@PEBGPEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ?GetTitleForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAPEAUHSTRING__@@@Z @ 0x18018F05C (-GetTitleForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAPEAUHSTRING__.c)
 *     ?GetUniqueIdForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAU_GUID@@@Z @ 0x18018F12C (-GetUniqueIdForAppIndex@LockScreenStatusSlot@Personalization@SystemSettings@@AEAAJHPEAU_GUID@@@Z.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18019040C (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49720447@@@details@wil@@QEAA_NXZ @ 0x180190EF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_49720447@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDeepLink@@@details@wil@@QEAA_NXZ @ 0x1801911A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockStatusWeatherDee_ea_1801911A8.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::SetValue(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  unsigned int v6; // r14d
  HSTRING v7; // rbx
  int UniqueIdForAppIndex; // eax
  unsigned int v9; // edi
  int TitleForAppIndex; // eax
  __int64 v12; // rdx
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  HSTRING v14; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR StringRawBuffer; // [rsp+38h] [rbp-18h] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v19; // [rsp+88h] [rbp+38h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v15 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( ((int (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v15) >= 0 )
    {
      v19 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 96LL))(v15, &v19) >= 0 )
      {
        v6 = v19;
        v7 = 0LL;
        v14 = 0LL;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_49720447>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_49720447>::GetImpl'::`2'::impl)
          && *((_DWORD *)this + 59) != -1 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
            &v14,
            0LL);
          SystemSettings::Personalization::LockScreenStatusSlot::GetTitleForAppIndex(this, *((_DWORD *)this + 59), &v14);
          v7 = v14;
        }
        v17 = 0LL;
        UniqueIdForAppIndex = SystemSettings::Personalization::LockScreenStatusSlot::GetUniqueIdForAppIndex(
                                this,
                                v6,
                                &v17);
        v9 = UniqueIdForAppIndex;
        if ( UniqueIdForAppIndex < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
            (const char *)(unsigned int)UniqueIdForAppIndex);
LABEL_12:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v14);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          return v9;
        }
        SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
          *((SystemSettings::Personalization::LockScreenStatusAppList **)this + 31),
          *((_DWORD *)this + 58),
          &v17);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockStatusWeatherDeepLink>::GetImpl'::`2'::impl) )
        {
          string = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
            &string,
            0LL);
          TitleForAppIndex = SystemSettings::Personalization::LockScreenStatusSlot::GetTitleForAppIndex(
                               this,
                               v6,
                               &string);
          v9 = TitleForAppIndex;
          if ( TitleForAppIndex < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x147,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
              (const char *)(unsigned int)TitleForAppIndex);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
            goto LABEL_12;
          }
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_49720447>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_49720447>::GetImpl'::`2'::impl) )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(v7, 0LL);
            *(_QWORD *)&v17.Data1 = WindowsGetStringRawBuffer(string, 0LL);
            PersonalizeSettingsTelemetry::LockScreenStatusAppChanged<unsigned short const *,unsigned short const *>(
              (const WCHAR **)&v17,
              &StringRawBuffer);
          }
          else
          {
            *(_QWORD *)&v17.Data1 = WindowsGetStringRawBuffer(string, 0LL);
            PersonalizeSettingsTelemetry::LockScreenStatusAppChanged<unsigned short const *,unsigned short const (&)[1]>(
              (const WCHAR **)&v17,
              v12);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
