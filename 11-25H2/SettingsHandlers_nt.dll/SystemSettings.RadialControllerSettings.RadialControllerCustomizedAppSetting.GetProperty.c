/*
 * XREFs of ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??$SettingsAppCustomized@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z
 *     ?CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetDialogHeader@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z
 *     ?SetFriendlyName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int Boolean; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rcx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  __int64 (__fastcall ****v20)(_QWORD, GUID *, __int64 *); // rsi
  int v21; // eax
  struct IInspectable *v22; // rax
  struct IInspectable **v23; // r8
  __int64 v24; // r9
  int Instance; // eax
  __int64 v26; // r9
  unsigned int v27; // esi
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int8 v31; // r14
  const unsigned __int16 *v32; // r8
  const char *v33; // r9
  int v34; // ecx
  int v35; // ecx
  const unsigned __int16 *v36; // rcx
  const unsigned __int16 *v37; // r8
  __int64 v38; // r9
  const unsigned __int16 *v39; // r8
  const char *v40; // r9
  int v41; // ecx
  int v42; // ecx
  wchar_t *v43; // rcx
  const unsigned __int16 *v44; // r8
  const char *v45; // r9
  int v46; // ecx
  int v47; // ecx
  const unsigned __int16 *v48; // r8
  struct IInspectable **v49; // r8
  const char *v50; // r9
  int v51; // ecx
  int v52; // ecx
  wchar_t *v53; // rcx
  const unsigned __int16 *v54; // r8
  struct IInspectable **v55; // r8
  const char *v56; // r9
  int v57; // ecx
  int v58; // ecx
  wchar_t *v59; // rcx
  const unsigned __int16 *v60; // r8
  __int64 v61; // r9
  const unsigned __int16 *v62; // r8
  __int64 v63; // r9
  _QWORD *v64; // r14
  int v65; // eax
  unsigned int v66; // r15d
  HSTRING **v67; // r15
  HSTRING **v68; // rdx
  int v69; // eax
  unsigned int v70; // r12d
  int v71; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  HSTRING v74; // [rsp+78h] [rbp+48h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const wchar_t *)"na",
    389,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037FC70, v7) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 28), a3);
    if ( Boolean < 0 )
    {
      v10 = 395LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037FC90, v8) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 27), a3);
    if ( Boolean < 0 )
    {
      v10 = 399LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A8078, v12) )
  {
    v14 = (const unsigned __int16 *)((char *)this + 240);
    if ( *((_QWORD *)this + 33) > 7uLL )
    {
      v14 = *(const unsigned __int16 **)v14;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
    if ( Boolean < 0 )
    {
      v10 = 403LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7F48, v13) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 29), a3);
    if ( Boolean < 0 )
    {
      v10 = 407LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7F60, v15) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 276), a3);
    if ( Boolean < 0 )
    {
      v10 = 411LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039E758, v16) )
  {
    if ( *((_BYTE *)this + 276) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 29), a3);
      if ( Boolean < 0 )
      {
        v10 = 417LL;
        goto LABEL_4;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 27), a3);
      if ( Boolean < 0 )
      {
        v10 = 421LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7F80, v17) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 68), a3);
    if ( Boolean < 0 )
    {
      v10 = 426LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v18) )
  {
    v20 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 280);
    if ( !*((_QWORD *)this + 35) )
    {
      v74 = (HSTRING)*((_QWORD *)this + 27);
      InputDial::InputDialTelemetry::SettingsAppCustomized<unsigned short *>((const WCHAR **)&v74);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
      Boolean = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                  *((char **)this + 27),
                  -1,
                  (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
                + 35);
      if ( Boolean < 0 )
      {
        v10 = 434LL;
        goto LABEL_4;
      }
    }
    string = 0LL;
    v21 = Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase>::As<IInspectable>(
            v20,
            (__int64 *)&string);
    Boolean = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        438LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      return (unsigned int)Boolean;
    }
    v22 = (struct IInspectable *)string;
    string = 0LL;
    *a3 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7FA0, v19) )
  {
    Boolean = SystemSettings::DataModel::GetResourceStringValue(
                (SystemSettings::DataModel *)L"SystemSettings_RadialController_Customized_AppLaunchFlowDescription",
                a3,
                v23);
    if ( Boolean < 0 )
    {
      v10 = 443LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F098, (const unsigned __int16 *)v23) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&string);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::CreateInstance(
                 *((char **)this + 27),
                 (void ***)&string);
    v27 = Instance;
    if ( Instance < 0 )
    {
      v28 = 448LL;
LABEL_44:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&string);
      return v27;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
      1u,
      3u,
      v26);
    SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::SetFriendlyName(
      (void **)string,
      *((char **)this + 28),
      v29,
      v30);
    Instance = (**((__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string + 4))(
                 string + 8,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
    v27 = Instance;
    if ( Instance < 0 )
    {
      v28 = 455LL;
      goto LABEL_44;
    }
    Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&string);
    return 0LL;
  }
  v31 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    v24);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7E78, v32) )
  {
    v34 = *((_DWORD *)this + 72);
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        if ( v35 != 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            474LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v33);
        }
        v36 = L"RadialControllerCustomizedAppToolsCollectionTemplate";
      }
      else
      {
        v36 = L"RadialController_EditCustomAppToolTemplate";
      }
    }
    else
    {
      v36 = L"RadialController_CustomAppToolTemplate";
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v36, a3);
    if ( Boolean < 0 )
    {
      v10 = 477LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    (__int64)v33);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7EA8, v37) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Primary", a3);
    if ( Boolean < 0 )
    {
      v10 = 481LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    v38);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7EF8, v39) )
  {
    v41 = *((_DWORD *)this + 72);
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( v42 )
      {
        if ( v42 != 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            500LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v40);
        }
        v43 = L"SystemSettings_Devices_RadialController_Add_App_CustomToolsDialogTitle";
      }
      else
      {
        v43 = L"SystemSettings_Devices_RadialController_Add_App_EditCustomToolDialogTitle";
      }
    }
    else
    {
      v43 = L"SystemSettings_Devices_RadialController_Add_App_CreateCustomToolDialogTitle";
    }
    Boolean = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetDialogHeader(
                (SystemSettings::DataModel *)v43,
                *((const unsigned __int16 **)this + 28),
                a3,
                (__int64)v40);
    if ( Boolean < 0 )
    {
      v10 = 503LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    (__int64)v40);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397428, v44) )
  {
    v46 = *((_DWORD *)this + 72);
    if ( v46 )
    {
      v47 = v46 - 1;
      if ( v47 )
      {
        if ( v47 != 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            520LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v45);
        }
        v31 = 0;
      }
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v31, a3);
    if ( Boolean < 0 )
    {
      v10 = 523LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    (__int64)v45);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7E28, v48) )
  {
    v51 = *((_DWORD *)this + 72);
    if ( v51 && (v52 = v51 - 1) != 0 )
    {
      if ( v52 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          540LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          v50);
      }
      v53 = (wchar_t *)&LocaleName;
    }
    else
    {
      v53 = L"SystemSettings_Devices_RadialController_Add_App_CustomToolsPrimaryButtonText";
    }
    Boolean = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v53, a3, v49);
    if ( Boolean < 0 )
    {
      v10 = 543LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    (__int64)v50);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7E50, v54) )
  {
    v57 = *((_DWORD *)this + 72);
    if ( v57 )
    {
      v58 = v57 - 1;
      if ( !v58 )
      {
        v59 = L"SystemSettings_Devices_RadialController_Add_App_SecondaryButtonText";
        goto LABEL_93;
      }
      if ( v58 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          560LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          v56);
      }
    }
    v59 = L"SystemSettings_Devices_RadialController_Add_App_CustomToolsSecondaryButtonText";
LABEL_93:
    Boolean = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v59, a3, v55);
    if ( Boolean < 0 )
    {
      v10 = 563LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    (__int64)v56);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7D50, v60) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 28), a3);
    if ( Boolean < 0 )
    {
      v10 = 567LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    v61);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v62) && *((_DWORD *)this + 72) == 3 )
  {
    v64 = (_QWORD *)((char *)this + 304);
    if ( !*((_QWORD *)this + 38) )
    {
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 38);
      v65 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>((__int64 *)this + 38);
      v66 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          574LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v65);
        return v66;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
        &string,
        *((PCNZWCH *)this + 27));
      v74 = string;
      Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(*v64 + 264LL), &v74);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    }
    (*(void (__fastcall **)(_QWORD, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)*v64 + 104LL))(
      *v64,
      a2,
      a3);
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    v63);
  if ( *((_DWORD *)this + 72) <= 1u )
  {
    v67 = (HSTRING **)((char *)this + 296);
    if ( *((_QWORD *)this + 37) )
    {
      v68 = (HSTRING **)((char *)this + 296);
LABEL_114:
      if ( *((_DWORD *)this + 72) == 1 )
      {
        *((_DWORD *)*v67 + 68) = *((_DWORD *)this + 78);
        v67 = v68;
      }
      (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, struct IInspectable **))**v67 + 15))(
        *v67,
        a2,
        a3);
      return 0LL;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
    v69 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 37);
    v70 = v69;
    if ( v69 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
        &string,
        *((PCNZWCH *)this + 27));
      v71 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v67, string);
      v70 = v71;
      if ( v71 >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        v68 = (HSTRING **)((char *)this + 296);
        goto LABEL_114;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        588LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v71);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        586LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v69);
    }
    return v70;
  }
  return 0LL;
}
