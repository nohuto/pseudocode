/*
 * XREFs of ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@12@XZ
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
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
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z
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
  __int64 v10; // r8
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
  __int64 v24; // r8
  int Instance; // eax
  __int64 v26; // rdx
  char v27; // di
  const unsigned __int16 *v28; // r8
  __int64 v29; // r8
  int v30; // eax
  const char *v31; // r9
  int v32; // eax
  int v33; // eax
  const unsigned __int16 *v34; // rcx
  const unsigned __int16 *v35; // r8
  __int64 v36; // r8
  const unsigned __int16 *v37; // r8
  __int64 v38; // r8
  const unsigned __int16 *v39; // rdi
  int v40; // eax
  const char *v41; // r9
  int v42; // eax
  int v43; // eax
  HRESULT v44; // eax
  const unsigned __int16 *v45; // r8
  __int64 v46; // r8
  int v47; // eax
  const char *v48; // r9
  int v49; // eax
  int v50; // eax
  const unsigned __int16 *v51; // r8
  __int64 v52; // r8
  int v53; // eax
  const char *v54; // r9
  int v55; // eax
  int v56; // eax
  HRESULT v57; // eax
  struct IInspectable **v58; // r8
  const unsigned __int16 *v59; // r8
  __int64 v60; // r8
  int v61; // eax
  const char *v62; // r9
  int v63; // eax
  int v64; // eax
  HRESULT v65; // eax
  struct IInspectable **v66; // r8
  const unsigned __int16 *v67; // r8
  __int64 v68; // r8
  __int64 v69; // r8
  HSTRING **v70; // rdi
  int v71; // eax
  int v72; // eax
  HSTRING v73; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v75[264]; // [rsp+40h] [rbp-C0h] BYREF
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
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v10);
    if ( (unsigned int)std::_Atomic_storage<long,4>::load((unsigned int *)this + 54) == 3 )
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
        v73 = string;
        Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(*v11 + 264LL), &v73);
        Windows::Internal::String::~String(&string);
      }
      (*(void (__fastcall **)(_QWORD, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)*v11 + 104LL))(
        *v11,
        a2,
        a3);
      return 0LL;
    }
    v73 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
    v73 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting,>((SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting **)&string);
    v15 = string;
    if ( string )
    {
      string = 0LL;
      v73 = v15;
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
      return (unsigned int)ResourceStringValue;
    }
    v19 = (*(__int64 (__fastcall **)(HSTRING, struct IInspectable **))(*(_QWORD *)v73 + 208LL))(v73, a3);
    ResourceStringValue = v19;
    if ( v19 < 0 )
    {
      v17 = (unsigned int)v19;
      v18 = 794LL;
      goto LABEL_17;
    }
    goto LABEL_19;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180304F08, v9) )
  {
    ResourceStringValue = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_AdvancedPageTitle", **((_QWORD **)this + 12));
    if ( ResourceStringValue >= 0 )
    {
      InputDial::InputDialTraceProvider::Info(
        (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const wchar_t *)"na",
        803,
        "GetProperty: AdvancedPageTitle=%ws",
        v75);
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v75, a3, v22);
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B2F0, v20) )
  {
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 220), a3);
    if ( ResourceStringValue >= 0 )
    {
      return 0LL;
    }
    v21 = 809LL;
    goto LABEL_24;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B0D0, v23) )
  {
    v27 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v24);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B460, v28) )
    {
      v30 = std::_Atomic_storage<long,4>::load((unsigned int *)this + 54);
      if ( v30 )
      {
        v32 = v30 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            if ( v33 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                837LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                v31);
            }
            v34 = L"RadialControllerCustomizedAppToolsCollectionTemplate";
          }
          else
          {
            v34 = L"RadialController_AppsTemplate";
          }
        }
        else
        {
          v34 = L"RadialController_EditCustomAppToolTemplate";
        }
      }
      else
      {
        v34 = L"RadialController_CustomAppToolTemplate";
      }
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v34, a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v21 = 840LL;
      goto LABEL_24;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v29);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B440, v35) )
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
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v36);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B358, v37) )
    {
      v39 = (const unsigned __int16 *)*((_QWORD *)this + 29);
      v40 = std::_Atomic_storage<long,4>::load((unsigned int *)this + 54);
      if ( v40 )
      {
        v42 = v40 - 1;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            if ( v43 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                868LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                v41);
            }
            v44 = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_CustomToolsDialogTitle", **((_QWORD **)this + 12));
          }
          else
          {
            v39 = &LocaleName;
            v44 = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_DialogTitle", **((_QWORD **)this + 12));
          }
        }
        else
        {
          v44 = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_EditCustomToolDialogTitle", **((_QWORD **)this + 12));
        }
      }
      else
      {
        v44 = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_CreateCustomToolDialogTitle", **((_QWORD **)this + 12));
      }
      ResourceStringValue = v44;
      if ( v44 >= 0 )
      {
        ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetDialogHeader(
                                v75,
                                v39,
                                a3);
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
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v38);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318CA8, v45) )
    {
      v47 = std::_Atomic_storage<long,4>::load((unsigned int *)this + 54);
      if ( v47 )
      {
        v49 = v47 - 1;
        if ( v49 )
        {
          v50 = v49 - 1;
          if ( v50 )
          {
            if ( v50 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                893LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                v48);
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
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v46);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B2C8, v51) )
    {
      v53 = std::_Atomic_storage<long,4>::load((unsigned int *)this + 54);
      if ( v53 && (v55 = v53 - 1) != 0 )
      {
        v56 = v55 - 1;
        if ( v56 )
        {
          if ( v56 != 1 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              916LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
              v54);
          }
          v57 = StringCchPrintfW(v75, 0x104uLL, (size_t *)&LocaleName, **((_QWORD **)this + 12));
        }
        else
        {
          v57 = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_PrimaryButtonText", **((_QWORD **)this + 12));
        }
      }
      else
      {
        v57 = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_CustomToolsPrimaryButtonText", **((_QWORD **)this + 12));
      }
      ResourceStringValue = v57;
      if ( v57 >= 0 )
      {
        InputDial::InputDialTraceProvider::Info(
          (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const wchar_t *)"na",
          921,
          "GetProperty: PrimaryButtonText=%ws",
          v75);
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v75, a3, v58);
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
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v52);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B3E8, v59) )
    {
      v61 = std::_Atomic_storage<long,4>::load((unsigned int *)this + 54);
      if ( v61 )
      {
        v63 = v61 - 1;
        if ( !v63 || (v64 = v63 - 1) == 0 )
        {
          v65 = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_SecondaryButtonText", **((_QWORD **)this + 12));
          goto LABEL_97;
        }
        if ( v64 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            940LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v62);
        }
      }
      v65 = StringCchPrintfW(v75, 0x104uLL, (size_t *)L"%ws_CustomToolsSecondaryButtonText", **((_QWORD **)this + 12));
LABEL_97:
      ResourceStringValue = v65;
      if ( v65 >= 0 )
      {
        InputDial::InputDialTraceProvider::Info(
          (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const wchar_t *)"na",
          945,
          "GetProperty: SecondaryButtonText=%ws",
          v75);
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v75, a3, v66);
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
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v60);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B398, v67) )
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
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      v68);
    if ( (unsigned int)std::_Atomic_storage<long,4>::load((unsigned int *)this + 54) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        v69);
      if ( (unsigned int)std::_Atomic_storage<long,4>::load((unsigned int *)this + 54) != 1 )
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
      v70 = (HSTRING **)((char *)this + 240);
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
        v72 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v70, string);
        v12 = v72;
        if ( v72 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            969LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v72);
          Windows::Internal::String::~String(&string);
          return (unsigned int)v12;
        }
        *((_DWORD *)*v70 + 68) = *((_DWORD *)this + 64);
LABEL_117:
        Windows::Internal::String::~String(&string);
      }
    }
    else
    {
      v70 = (HSTRING **)((char *)this + 240);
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
        v71 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v70, string);
        ResourceStringValue = v71;
        if ( v71 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            958LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v71);
          Windows::Internal::String::~String(&string);
          return (unsigned int)ResourceStringValue;
        }
        goto LABEL_117;
      }
    }
    (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, struct IInspectable **))**v70 + 15))(*v70, a2, a3);
    return 0LL;
  }
  v73 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance((void ***)&v73);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
    return (unsigned int)ResourceStringValue;
  }
  Instance = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))v73)(
               v73,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
  ResourceStringValue = Instance;
  if ( Instance < 0 )
  {
    v26 = 815LL;
    goto LABEL_35;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
  return 0LL;
}
