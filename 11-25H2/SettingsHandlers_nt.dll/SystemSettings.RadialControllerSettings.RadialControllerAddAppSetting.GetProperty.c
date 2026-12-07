/*
 * XREFs of ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@12@XZ
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetDialogHeader@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rdi
  int v12; // r15d
  __int64 v13; // rdx
  HSTRING v15; // rax
  int ResourceStringValue; // ebx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  const unsigned __int16 *v20; // r8
  __int64 v21; // rdx
  struct IInspectable **v22; // r8
  const unsigned __int16 *v23; // r8
  __int64 v24; // r9
  int Instance; // eax
  __int64 v26; // rdx
  unsigned __int8 v27; // di
  const unsigned __int16 *v28; // r8
  const char *v29; // r9
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  const unsigned __int16 *v33; // rcx
  const unsigned __int16 *v34; // r8
  __int64 v35; // r9
  const unsigned __int16 *v36; // r8
  const char *v37; // r9
  const unsigned __int16 *v38; // rdi
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // eax
  __int64 v43; // r9
  const unsigned __int16 *v44; // r8
  const char *v45; // r9
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  const unsigned __int16 *v49; // r8
  const char *v50; // r9
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // eax
  struct IInspectable **v55; // r8
  const unsigned __int16 *v56; // r8
  const char *v57; // r9
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // eax
  struct IInspectable **v62; // r8
  const unsigned __int16 *v63; // r8
  __int64 v64; // r9
  __int64 v65; // r9
  HSTRING **v66; // rdi
  int v67; // eax
  int v68; // eax
  HSTRING v69; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const wchar_t *)"na",
    771,
    "GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    InputDial::InputDialTelemetry::SettingsAddApp(v8);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      v10);
    if ( *((_DWORD *)this + 54) == 3 )
    {
      v11 = (_QWORD *)((char *)this + 248);
      if ( !*((_QWORD *)this + 31) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 31);
        v12 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>((__int64 *)this + 31);
        if ( v12 < 0 )
        {
          v13 = 783LL;
LABEL_6:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v12);
          return (unsigned int)v12;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &string,
          *((PCNZWCH *)this + 28));
        v69 = string;
        Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(*v11 + 264LL), &v69);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      }
      (*(void (__fastcall **)(_QWORD, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)*v11 + 104LL))(
        *v11,
        a2,
        a3);
      return 0LL;
    }
    v69 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    v69 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting,>((SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting **)&string);
    v15 = string;
    if ( string )
    {
      string = 0LL;
      v69 = v15;
      ResourceStringValue = 0;
    }
    else
    {
      ResourceStringValue = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1338LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    if ( ResourceStringValue < 0 )
    {
      v17 = (unsigned int)ResourceStringValue;
      v18 = 793LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
      return (unsigned int)ResourceStringValue;
    }
    v19 = (*(__int64 (__fastcall **)(HSTRING, struct IInspectable **))(*(_QWORD *)v69 + 208LL))(v69, a3);
    ResourceStringValue = v19;
    if ( v19 < 0 )
    {
      v17 = (unsigned int)v19;
      v18 = 794LL;
      goto LABEL_17;
    }
    goto LABEL_19;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180383C18, v9) )
  {
    ResourceStringValue = StringCchPrintfW(Buffer, 260LL, L"%ws_AdvancedPageTitle", **((_QWORD **)this + 12));
    if ( ResourceStringValue >= 0 )
    {
      InputDial::InputDialTraceProvider::Info(
        (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const wchar_t *)"na",
        803,
        "GetProperty: AdvancedPageTitle=%ws",
        Buffer);
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)Buffer,
                              a3,
                              v22);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v21 = 805LL;
    }
    else
    {
      v21 = 801LL;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7DF0, v20) )
  {
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 220), a3);
    if ( ResourceStringValue >= 0 )
    {
      return 0LL;
    }
    v21 = 809LL;
    goto LABEL_24;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7DA8, v23) )
  {
    v27 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      v24);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7E78, v28) )
    {
      v30 = *((_DWORD *)this + 54);
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            if ( v32 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                837LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                v29);
            }
            v33 = L"RadialControllerCustomizedAppToolsCollectionTemplate";
          }
          else
          {
            v33 = L"RadialController_AppsTemplate";
          }
        }
        else
        {
          v33 = L"RadialController_EditCustomAppToolTemplate";
        }
      }
      else
      {
        v33 = L"RadialController_CustomAppToolTemplate";
      }
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v33, a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v21 = 840LL;
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      (__int64)v29);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7EA8, v34) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(L"Primary", a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v21 = 844LL;
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      v35);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7EF8, v36) )
    {
      v38 = (const unsigned __int16 *)*((_QWORD *)this + 29);
      v39 = *((_DWORD *)this + 54);
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v41 )
          {
            if ( v41 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                868LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                v37);
            }
            v42 = StringCchPrintfW(Buffer, 260LL, L"%ws_CustomToolsDialogTitle", **((_QWORD **)this + 12));
          }
          else
          {
            v38 = &LocaleName;
            v42 = StringCchPrintfW(Buffer, 260LL, L"%ws_DialogTitle", **((_QWORD **)this + 12));
          }
        }
        else
        {
          v42 = StringCchPrintfW(Buffer, 260LL, L"%ws_EditCustomToolDialogTitle", **((_QWORD **)this + 12));
        }
      }
      else
      {
        v42 = StringCchPrintfW(Buffer, 260LL, L"%ws_CreateCustomToolDialogTitle", **((_QWORD **)this + 12));
      }
      ResourceStringValue = v42;
      if ( v42 >= 0 )
      {
        ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetDialogHeader(
                                (SystemSettings::DataModel *)Buffer,
                                v38,
                                a3,
                                v43);
        if ( ResourceStringValue >= 0 )
        {
          return 0LL;
        }
        v21 = 873LL;
      }
      else
      {
        v21 = 872LL;
      }
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      (__int64)v37);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397428, v44) )
    {
      v46 = *((_DWORD *)this + 54);
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            if ( v48 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                893LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                v45);
            }
            v27 = 0;
          }
          else
          {
            v27 = *((_QWORD *)this + 28) != 0LL;
          }
        }
      }
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v27, a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v21 = 896LL;
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      (__int64)v45);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7E28, v49) )
    {
      v51 = *((_DWORD *)this + 54);
      if ( v51 && (v52 = v51 - 1) != 0 )
      {
        v53 = v52 - 1;
        if ( v53 )
        {
          if ( v53 != 1 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              916LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
              v50);
          }
          v54 = StringCchPrintfW(Buffer, 260LL, &LocaleName, **((_QWORD **)this + 12));
        }
        else
        {
          v54 = StringCchPrintfW(Buffer, 260LL, L"%ws_PrimaryButtonText", **((_QWORD **)this + 12));
        }
      }
      else
      {
        v54 = StringCchPrintfW(Buffer, 260LL, L"%ws_CustomToolsPrimaryButtonText", **((_QWORD **)this + 12));
      }
      ResourceStringValue = v54;
      if ( v54 >= 0 )
      {
        InputDial::InputDialTraceProvider::Info(
          (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const wchar_t *)"na",
          921,
          "GetProperty: PrimaryButtonText=%ws",
          Buffer);
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)Buffer,
                                a3,
                                v55);
        if ( ResourceStringValue >= 0 )
        {
          return 0LL;
        }
        v21 = 922LL;
      }
      else
      {
        v21 = 920LL;
      }
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      (__int64)v50);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7E50, v56) )
    {
      v58 = *((_DWORD *)this + 54);
      if ( v58 )
      {
        v59 = v58 - 1;
        if ( !v59 || (v60 = v59 - 1) == 0 )
        {
          v61 = StringCchPrintfW(Buffer, 260LL, L"%ws_SecondaryButtonText", **((_QWORD **)this + 12));
          goto LABEL_97;
        }
        if ( v60 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            940LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v57);
        }
      }
      v61 = StringCchPrintfW(Buffer, 260LL, L"%ws_CustomToolsSecondaryButtonText", **((_QWORD **)this + 12));
LABEL_97:
      ResourceStringValue = v61;
      if ( v61 >= 0 )
      {
        InputDial::InputDialTraceProvider::Info(
          (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const wchar_t *)"na",
          945,
          "GetProperty: SecondaryButtonText=%ws",
          Buffer);
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)Buffer,
                                a3,
                                v62);
        if ( ResourceStringValue >= 0 )
        {
          return 0LL;
        }
        v21 = 946LL;
      }
      else
      {
        v21 = 944LL;
      }
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      (__int64)v57);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7D50, v63) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                              *((const unsigned __int16 **)this + 29),
                              a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v21 = 950LL;
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      v64);
    if ( *((_DWORD *)this + 54) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        3u,
        v65);
      if ( *((_DWORD *)this + 54) != 1 )
      {
        ResourceStringValue = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                                (__int64)this,
                                a2,
                                (const unsigned __int16 *)a3);
        if ( ResourceStringValue >= 0 )
        {
          return 0LL;
        }
        v21 = 978LL;
        goto LABEL_24;
      }
      v66 = (HSTRING **)((char *)this + 240);
      if ( !*((_QWORD *)this + 30) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        v12 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
        if ( v12 < 0 )
        {
          v13 = 967LL;
          goto LABEL_6;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &string,
          *((PCNZWCH *)this + 28));
        v68 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v66, string);
        v12 = v68;
        if ( v68 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            969LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v68);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
          return (unsigned int)v12;
        }
        *((_DWORD *)*v66 + 68) = *((_DWORD *)this + 64);
LABEL_117:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      }
    }
    else
    {
      v66 = (HSTRING **)((char *)this + 240);
      if ( !*((_QWORD *)this + 30) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        v12 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
        if ( v12 < 0 )
        {
          v13 = 956LL;
          goto LABEL_6;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &string,
          *((PCNZWCH *)this + 28));
        v67 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v66, string);
        ResourceStringValue = v67;
        if ( v67 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            958LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v67);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
          return (unsigned int)ResourceStringValue;
        }
        goto LABEL_117;
      }
    }
    (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, struct IInspectable **))**v66 + 15))(*v66, a2, a3);
    return 0LL;
  }
  v69 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance((void ***)&v69);
  ResourceStringValue = Instance;
  if ( Instance < 0 )
  {
    v26 = 814LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    return (unsigned int)ResourceStringValue;
  }
  Instance = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))v69)(
               v69,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
  ResourceStringValue = Instance;
  if ( Instance < 0 )
  {
    v26 = 815LL;
    goto LABEL_35;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
  return 0LL;
}
