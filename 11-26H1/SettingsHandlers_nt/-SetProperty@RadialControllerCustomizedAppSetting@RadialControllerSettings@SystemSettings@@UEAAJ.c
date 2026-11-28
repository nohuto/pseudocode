/*
 * XREFs of ?SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801FE9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800158D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x180061FF4 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180068540 (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18017ADD8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__.c)
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z @ 0x1801F93A4 (--$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings.c)
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z @ 0x1801F97EC (--$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA-AV-$c.c)
 *     ?CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801FA848 (-CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801FD480 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z @ 0x1801FEFC4 (-SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEA.c)
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x180203EC0 (-SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUH.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180212C68 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1802137CC (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  const unsigned __int16 *v11; // r8
  char *v12; // rcx
  __int64 v13; // rdx
  const unsigned __int16 *v14; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int CustomTool; // eax
  const unsigned __int16 *v17; // r8
  int v18; // eax
  const char *v19; // r9
  int v20; // eax
  unsigned int *v21; // rcx
  const unsigned __int16 **v22; // rsi
  __int64 *v23; // rdi
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *v24; // rcx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool **v25; // rsi
  int v26; // eax
  __int64 v28; // [rsp+30h] [rbp-10h] BYREF
  HSTRING string; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  void (__fastcall ***v31)(_QWORD, GUID *, _QWORD *); // [rsp+80h] [rbp+40h] BYREF
  int v32; // [rsp+88h] [rbp+48h] BYREF

  v31 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x25Eu,
    "SetProperty: propertyName=%ws",
    StringRawBuffer);
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v28, &v31);
  if ( !v28 )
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
LABEL_36:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
    return v8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B490, v7) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
    v12 = (char *)this - 32;
    v13 = 0LL;
LABEL_15:
    SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState(v12, v13);
    goto LABEL_40;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B410, v11) )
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
      v13 = 3LL;
      v12 = (char *)this - 32;
      goto LABEL_15;
    }
    v9 = 619LL;
LABEL_8:
    v10 = (unsigned int)CustomTool;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B328, v14) )
  {
    v32 = 0;
    CustomTool = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 88LL))(v28, &v32);
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v12 = (char *)this - 32;
      *((_DWORD *)this + 78) = v32;
      v13 = 1LL;
      goto LABEL_15;
    }
    v9 = 625LL;
    goto LABEL_8;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2588, v17) )
  {
    if ( (unsigned int)std::_Atomic_storage<long,4>::load((unsigned int *)this + 72) )
    {
      if ( (unsigned int)std::_Atomic_storage<long,4>::load(v21) != 1 )
        goto LABEL_40;
      v25 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool **)((char *)this + 296);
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
        v26 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v25, string);
        v8 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x299,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v26);
          Windows::Internal::String::~String(&string);
          goto LABEL_36;
        }
        *((_DWORD *)*v25 + 68) = *((_DWORD *)this + 78);
        Windows::Internal::String::~String(&string);
      }
      v24 = *v25;
    }
    else
    {
      v22 = (const unsigned __int16 **)((char *)this - 32);
      v23 = (__int64 *)((char *)this + 296);
      if ( !v22[41] )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(v23);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>(v23);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 653LL;
          goto LABEL_8;
        }
        CustomTool = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateCustomTool(v22);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 654LL;
          goto LABEL_8;
        }
      }
      v24 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)*v23;
    }
    (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *, SystemSettings::DataModel *, struct IInspectable *))(*(_QWORD *)v24 + 128LL))(
      v24,
      a2,
      a3);
    goto LABEL_40;
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
  v18 = std::_Atomic_storage<long,4>::load((unsigned int *)this + 72);
  if ( !v18 || (v20 = v18 - 1) == 0 )
  {
    SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState(
      (char *)this - 32,
      3LL);
    v8 = -2147023673;
    goto LABEL_36;
  }
  if ( v20 != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      646LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      v19);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 38);
LABEL_40:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
  return 0LL;
}
