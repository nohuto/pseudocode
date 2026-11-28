/*
 * XREFs of ?GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA030
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18006FE0C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$I_ea_18006FE0C.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B93E4 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x1800BB014 (-LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?_GetDisplayTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x1800BCC44 (-_GetDisplayTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJPEAPEAVCHighCont.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@IEAAJ_N@Z @ 0x1800BD3FC (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@IEAAJ_N@Z.c)
 *     ?_RemoveNoneTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BD4CC (-_RemoveNoneTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800BD820 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4Repor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CMagnifierContrastThemeSetting::GetValue(
        SystemSettings::DataModel::CMagnifierContrastThemeSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  __int64 v6; // rcx
  int InitResultWait; // eax
  __int64 v8; // rdx
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  SystemSettings::DataModel::CHighContrastHelper *v12; // rcx
  const WCHAR *StringRawBuffer; // rdi
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // ebx
  SystemSettings::DataModel::CMagnifierContrastThemeSetting *v20; // rcx
  int DisplayTheme; // eax
  unsigned int v22; // ebx
  struct SystemSettings::DataModel::CHighContrastTheme *v23; // rbx
  __int64 (__fastcall *v24)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *); // rdi
  int v25; // eax
  unsigned int v26; // ebx
  const WCHAR *v27; // rax
  unsigned int v28; // r8d
  SystemSettings::DataModel::CMagnifierContrastThemeSetting *v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  struct SystemSettings::DataModel::CHighContrastTheme *v32[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
    *a3 = 0LL;
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait(v6);
    v9 = InitResultWait;
    if ( InitResultWait >= 0 )
    {
      if ( dword_18041A8E8 == 2 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 1) == 2 )
        {
          v14 = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(this, 1);
          v15 = v14;
          if ( v14 >= 0 )
          {
            v16 = SystemSettings::DataModel::CMagnifierContrastThemeSetting::_RemoveNoneTheme(this);
            v17 = v16;
            if ( v16 >= 0 )
            {
              v18 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
                      *((_QWORD *)this + 30),
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      a3);
              v19 = v18;
              if ( v18 >= 0 )
              {
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x4D7,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                  (const char *)(unsigned int)v18);
                result = v19;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x4D6,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                (const char *)(unsigned int)v16);
              result = v17;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4D5,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
              (const char *)(unsigned int)v14);
            result = v15;
          }
        }
        else if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 1) == 2 )
        {
          v32[0] = 0LL;
          DisplayTheme = SystemSettings::DataModel::CMagnifierContrastThemeSetting::_GetDisplayTheme(v20, v32);
          v22 = DisplayTheme;
          if ( DisplayTheme >= 0 )
          {
            string = 0LL;
            v23 = v32[0];
            v24 = *(__int64 (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *))(*(_QWORD *)v32[0] + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v25 = v24(v23, &string);
            v26 = v25;
            if ( v25 >= 0 )
            {
              v27 = WindowsGetStringRawBuffer(string, 0LL);
              v26 = SystemSettings::DataModel::PropValueHelper::CreateString(v27, a3, v28);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x4E0,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                (const char *)(unsigned int)v25);
            }
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v32);
            result = v26;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4DE,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
              (const char *)(unsigned int)DisplayTheme);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v32);
            result = v22;
          }
        }
        else if ( CompareStringOrdinal(StringRawBuffer, -1, L"PreselectedTheme", -1, 1) == 2 )
        {
          string = 0LL;
          v30 = SystemSettings::DataModel::CMagnifierContrastThemeSetting::_GetDisplayTheme(
                  v29,
                  (struct SystemSettings::DataModel::CHighContrastTheme **)&string);
          v31 = v30;
          if ( v30 >= 0 )
            v31 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
                    string,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4E7,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
              (const char *)(unsigned int)v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          result = v31;
        }
        else
        {
          result = 2147942487LL;
        }
      }
      else
      {
        LOBYTE(v8) = 1;
        (*(void (__fastcall **)(SystemSettings::DataModel::CMagnifierContrastThemeSetting *, __int64))(*(_QWORD *)this + 168LL))(
          this,
          v8);
        SystemSettings::DataModel::CHighContrastHelper::LoadThemes(v12);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)InitResultWait);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4ED,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v10);
  }
  return result;
}
