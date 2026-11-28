/*
 * XREFs of ?SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180256510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C08C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180064648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800BDA8C (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801D3D0C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__.c)
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z @ 0x180251000 (--$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings.c)
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z @ 0x18025140C (--$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA-AV-$c.c)
 *     ?CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18025240C (-CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180255A24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ?SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z @ 0x180256C30 (-SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEA.c)
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x18025B8F0 (-SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUH.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026A138 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x18026AC3C (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3,
        __int64 a4)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  const unsigned __int16 *v11; // r8
  __int64 v12; // rdx
  const unsigned __int16 *v13; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int CustomTool; // eax
  const unsigned __int16 *v16; // r8
  __int64 v17; // r9
  int v18; // ebx
  const char *v19; // r9
  int v20; // ecx
  int v21; // ecx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool **v22; // rsi
  __int64 v23; // rdx
  int v24; // eax
  __int64 v26; // [rsp+30h] [rbp-10h] BYREF
  HSTRING string; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void (__fastcall ***v29)(_QWORD, GUID *, _QWORD *); // [rsp+80h] [rbp+40h] BYREF
  int v30; // [rsp+88h] [rbp+48h] BYREF

  v29 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x25Eu,
    "SetProperty: propertyName=%ws",
    StringRawBuffer);
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v26, &v29);
  if ( !v26 )
  {
    v8 = -2147418113;
    v9 = 609LL;
    v10 = 2147549183LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v10);
LABEL_35:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v26);
    return v8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7F10, v7) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
    v12 = 0LL;
LABEL_15:
    SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState(
      (char *)this - 32,
      v12);
    goto LABEL_38;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7EC8, v11) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
                   Instance,
                   *((const unsigned __int16 **)this + 27),
                   *((_DWORD *)this + 78));
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v12 = 3LL;
      goto LABEL_15;
    }
    v9 = 619LL;
LABEL_8:
    v10 = (unsigned int)CustomTool;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7DC0, v13) )
  {
    v30 = 0;
    CustomTool = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 88LL))(v26, &v30);
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v18 = v30;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
        1u,
        0,
        v17);
      v12 = 1LL;
      *((_DWORD *)this + 78) = v18;
      goto LABEL_15;
    }
    v9 = 625LL;
    goto LABEL_8;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F1F0, v16) )
  {
    if ( *((_DWORD *)this + 72) )
    {
      if ( *((_DWORD *)this + 72) != 1 )
        goto LABEL_38;
      v22 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool **)((char *)this + 296);
      if ( !*((_QWORD *)this + 37) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 37);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 663LL;
          goto LABEL_8;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &string,
          *((PCNZWCH *)this + 27));
        v24 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v22, string);
        v8 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x299,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v24);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
          goto LABEL_35;
        }
        *((_DWORD *)*v22 + 68) = *((_DWORD *)this + 78);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      }
    }
    else
    {
      v22 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool **)((char *)this + 296);
      if ( !*((_QWORD *)this + 37) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 37);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 653LL;
          goto LABEL_8;
        }
        CustomTool = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateCustomTool(
                       (const unsigned __int16 **)this - 4,
                       v23);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 654LL;
          goto LABEL_8;
        }
      }
    }
    (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *, SystemSettings::DataModel *, _QWORD))(*(_QWORD *)*v22 + 128LL))(
      *v22,
      a2,
      v29);
    goto LABEL_38;
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
  v20 = *((_DWORD *)this + 72);
  if ( !v20 || (v21 = v20 - 1) == 0 )
  {
    SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState(
      (char *)this - 32,
      3LL);
    v8 = -2147023673;
    goto LABEL_35;
  }
  if ( v21 != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      646LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      v19);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 38);
LABEL_38:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v26);
  return 0LL;
}
