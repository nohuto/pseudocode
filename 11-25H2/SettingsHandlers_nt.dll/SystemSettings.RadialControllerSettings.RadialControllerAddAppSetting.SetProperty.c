/*
 * XREFs of ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?ClearSelection@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXXZ
 *     ?CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z
 *     ?SetSelectedAppFriendlyName@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z
 *     ?SetSelectedAppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3,
        __int64 a4)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  const unsigned __int16 *v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  __int32 v15; // edx
  const unsigned __int16 *v16; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int CustomTool; // eax
  const unsigned __int16 *v19; // r8
  __int64 v20; // r9
  int v21; // ebx
  const unsigned __int16 *v22; // r8
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, HSTRING *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  HSTRING *p_string; // rcx
  char *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  HSTRING *v31; // rcx
  const unsigned __int16 *v32; // r8
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, HSTRING *); // rdi
  int v35; // eax
  __int64 v36; // rdx
  char *v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  const unsigned __int16 *v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  const char *v44; // r9
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  volatile __int32 *v48; // rsi
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // r8
  __int64 v52; // r9
  HSTRING **v53; // r14
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  int v57; // eax
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v60; // [rsp+38h] [rbp-18h] BYREF
  __int64 v61; // [rsp+40h] [rbp-10h] BYREF
  HSTRING v62; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void (__fastcall ***v64)(_QWORD, GUID *, _QWORD *); // [rsp+90h] [rbp+40h] BYREF
  int v65; // [rsp+98h] [rbp+48h] BYREF

  v64 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const wchar_t *)"na",
    1067,
    "SetProperty: propertyName=%ws",
    StringRawBuffer);
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v61, &v64);
  if ( !v61 )
  {
    v9 = -2147418113;
    v10 = 1070LL;
    v11 = 2147549183LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v11);
LABEL_57:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v61);
    return v9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7F10, v8) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    v15 = 0;
LABEL_15:
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState(
      (volatile __int32 *)this - 8,
      v15,
      v13,
      v14);
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7EC8, v12) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
                   Instance,
                   *((unsigned __int16 **)this + 28),
                   *((_DWORD *)this + 64));
    v9 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v15 = 3;
      goto LABEL_15;
    }
    v10 = 1080LL;
LABEL_8:
    v11 = (unsigned int)CustomTool;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7DC0, v16) )
  {
    v65 = 0;
    CustomTool = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v61 + 88LL))(v61, &v65);
    v9 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v21 = v65;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        0,
        v20);
      v15 = 1;
      *((_DWORD *)this + 64) = v21;
      goto LABEL_15;
    }
    v10 = 1086LL;
    goto LABEL_8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7D50, v19) )
  {
    v23 = v61;
    string = 0LL;
    v24 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v61 + 152LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    v25 = v24(v23, &string);
    v9 = v25;
    if ( v25 < 0 )
    {
      v26 = 1093LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v25);
      p_string = &string;
LABEL_56:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(p_string);
      goto LABEL_57;
    }
    v28 = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v25 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetSelectedAppFriendlyName(
            (void **)this - 4,
            v28,
            v29,
            v30);
    v9 = v25;
    if ( v25 < 0 )
    {
      v26 = 1094LL;
      goto LABEL_19;
    }
    v31 = &string;
LABEL_30:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(v31);
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7D30, v22) )
  {
    v33 = v61;
    v60 = 0LL;
    v34 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v61 + 152LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &v60,
      0LL);
    v35 = v34(v33, &v60);
    v9 = v35;
    if ( v35 >= 0 )
    {
      v37 = (char *)WindowsGetStringRawBuffer(v60, 0LL);
      v35 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetSelectedAppId(
              (void **)this - 4,
              v37,
              v38,
              v39);
      v9 = v35;
      if ( v35 >= 0 )
      {
        v31 = &v60;
        goto LABEL_30;
      }
      v36 = 1100LL;
    }
    else
    {
      v36 = 1099LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v35);
    p_string = &v60;
    goto LABEL_56;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7D80, v32) )
  {
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::AddWin32App(
                   (SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *)((char *)this - 32),
                   (HSTRING)a2,
                   a3,
                   v41);
    v9 = CustomTool;
    if ( CustomTool >= 0 )
    {
      goto LABEL_61;
    }
    v10 = 1104LL;
    goto LABEL_8;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F1F0, v40) )
  {
    if ( *((_DWORD *)this + 54) )
    {
      if ( *((_DWORD *)this + 54) != 1 )
      {
        goto LABEL_61;
      }
      v53 = (HSTRING **)((char *)this + 240);
      if ( !*((_QWORD *)this + 30) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
        v9 = CustomTool;
        if ( CustomTool < 0 )
        {
          v10 = 1145LL;
          goto LABEL_8;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &v62,
          *((PCNZWCH *)this + 28));
        v57 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v53, v62);
        v9 = v57;
        if ( v57 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1147LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v57);
          p_string = &v62;
          goto LABEL_56;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v62);
      }
      *((_DWORD *)*v53 + 68) = *((_DWORD *)this + 64);
    }
    else
    {
      v53 = (HSTRING **)((char *)this + 240);
      if ( !*((_QWORD *)this + 30) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
        v9 = CustomTool;
        if ( CustomTool < 0 )
        {
          v10 = 1135LL;
          goto LABEL_8;
        }
        CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateCustomTool(
                       (PCNZWCH *)this - 4,
                       v54,
                       v55,
                       v56);
        v9 = CustomTool;
        if ( CustomTool < 0 )
        {
          v10 = 1136LL;
          goto LABEL_8;
        }
      }
    }
    (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, _QWORD))**v53 + 16))(*v53, a2, v64);
    goto LABEL_61;
  }
  v45 = *((_DWORD *)this + 54);
  if ( !v45 || (v46 = v45 - 1) == 0 )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState(
      (volatile __int32 *)this - 8,
      3,
      v51,
      v52);
    v9 = -2147023673;
    goto LABEL_57;
  }
  v47 = v46 - 1;
  if ( v47 )
  {
    if ( v47 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1128LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        v44);
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 31);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    v48 = (volatile __int32 *)((char *)this - 32);
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState(v48, 2, v49, v50);
  }
  else
  {
    v48 = (volatile __int32 *)((char *)this - 32);
  }
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::ClearSelection(
    (void **)v48,
    v42,
    v43,
    (__int64)v44);
LABEL_61:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v61);
  return 0LL;
}
