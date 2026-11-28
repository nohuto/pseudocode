/*
 * XREFs of ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18026F8F0
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18026EDD0 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800C1F4C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180255A24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ?CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x180257DAC (-CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettin.c)
 *     ??$SettingsToolCustomized@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z @ 0x18026F290 (--$SettingsToolCustomized@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z.c)
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1802710E8 (-Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspecta.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetProperty(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // r8d
  __int64 v7; // r9
  int String; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const WCHAR *v14; // rcx
  const unsigned __int16 *v15; // r8
  const WCHAR *v16; // rcx
  const unsigned __int16 *v17; // r8
  int v18; // ebx
  const unsigned __int16 *v19; // rax
  int v20; // ebx
  const unsigned __int16 *v21; // rax
  int Instance; // eax
  __int64 v23; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *StringRawBuffer; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Icon", (const unsigned __int16 *)a3) )
  {
    LODWORD(StringRawBuffer) = 0;
    LOWORD(StringRawBuffer) = *((_WORD *)this + 144) - 3770;
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)&StringRawBuffer, a3, v6);
    if ( String < 0 )
    {
      v9 = 153LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      v7);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA420, v11) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 72), a3);
      if ( String < 0 )
      {
        v9 = 158LL;
        goto LABEL_4;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA278, v12) )
    {
      if ( *((_QWORD *)this + 30) )
      {
        v14 = (const WCHAR *)((char *)this + 224);
        if ( *((_QWORD *)this + 31) > 7uLL )
          v14 = *(const WCHAR **)v14;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3, (unsigned int)v13);
        if ( String < 0 )
        {
          v9 = 170LL;
          goto LABEL_4;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L" ", a3, (unsigned int)v13);
        if ( String < 0 )
        {
          v9 = 166LL;
          goto LABEL_4;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803ACD70, v13) )
    {
      v16 = (const WCHAR *)((char *)this + 256);
      if ( *((_QWORD *)this + 35) > 7uLL )
        v16 = *(const WCHAR **)v16;
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v16, a3, (unsigned int)v15);
      if ( String < 0 )
      {
        v9 = 175LL;
        goto LABEL_4;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v15) )
    {
      StringRawBuffer = (struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
      InputDial::InputDialTelemetry::SettingsToolCustomized<unsigned short const *,int &>(
        (const WCHAR **)&StringRawBuffer,
        (int *)this + 72);
      v18 = *((_DWORD *)this + 72);
      v19 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
      String = SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
               + 37,
                 v19,
                 v18,
                 a3);
      if ( String < 0 )
      {
        v9 = 180LL;
        goto LABEL_4;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F098, v17) )
      {
        StringRawBuffer = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
        v20 = *((_DWORD *)this + 72);
        v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
        Instance = SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::CreateInstance(
                     v21,
                     v20,
                     (HSTRING **)&StringRawBuffer);
        String = Instance;
        if ( Instance >= 0 )
        {
          Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *, GUID *, struct IInspectable **))StringRawBuffer)(
                       StringRawBuffer,
                       &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                       a3);
          String = Instance;
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
            return 0LL;
          }
          v23 = 186LL;
        }
        else
        {
          v23 = 185LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
        return (unsigned int)String;
      }
      String = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                 (__int64)this,
                 a2,
                 (const unsigned __int16 *)a3);
      if ( String < 0 )
      {
        v9 = 190LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
