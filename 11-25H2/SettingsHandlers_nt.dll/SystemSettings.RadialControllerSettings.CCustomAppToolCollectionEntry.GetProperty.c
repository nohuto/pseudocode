/*
 * XREFs of ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$SettingsToolCustomized@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z
 *     ?CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetProperty(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v6; // r9
  int String; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rcx
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // rcx
  const unsigned __int16 *v16; // r8
  int v17; // ebx
  char *v18; // rax
  int v19; // ebx
  const unsigned __int16 *v20; // rax
  int Instance; // eax
  __int64 v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *StringRawBuffer; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Icon", (const unsigned __int16 *)a3) )
  {
    LODWORD(StringRawBuffer) = 0;
    LOWORD(StringRawBuffer) = *((_WORD *)this + 144) - 3770;
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)&StringRawBuffer, a3);
    if ( String < 0 )
    {
      v8 = 153LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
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
      v6);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA420, v10) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 72), a3);
      if ( String < 0 )
      {
        v8 = 158LL;
        goto LABEL_4;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AA278, v11) )
    {
      if ( *((_QWORD *)this + 30) )
      {
        v13 = (const unsigned __int16 *)((char *)this + 224);
        if ( *((_QWORD *)this + 31) > 7uLL )
        {
          v13 = *(const unsigned __int16 **)v13;
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
        if ( String < 0 )
        {
          v8 = 170LL;
          goto LABEL_4;
        }
      }
      else
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(L" ", a3);
        if ( String < 0 )
        {
          v8 = 166LL;
          goto LABEL_4;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803ACD70, v12) )
    {
      v15 = (const unsigned __int16 *)((char *)this + 256);
      if ( *((_QWORD *)this + 35) > 7uLL )
      {
        v15 = *(const unsigned __int16 **)v15;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a3);
      if ( String < 0 )
      {
        v8 = 175LL;
        goto LABEL_4;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v14) )
    {
      StringRawBuffer = (struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
      InputDial::InputDialTelemetry::SettingsToolCustomized<unsigned short const *,int &>(
        (const WCHAR **)&StringRawBuffer,
        (int *)this + 72);
      v17 = *((_DWORD *)this + 72);
      v18 = (char *)WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
      String = SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
                 (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
               + 37,
                 v18,
                 v17,
                 a3);
      if ( String < 0 )
      {
        v8 = 180LL;
        goto LABEL_4;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F098, v16) )
      {
        StringRawBuffer = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
        v19 = *((_DWORD *)this + 72);
        v20 = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
        Instance = SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::CreateInstance(
                     v20,
                     v19,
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
          v22 = 186LL;
        }
        else
        {
          v22 = 185LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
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
        v8 = 190LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
