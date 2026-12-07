/*
 * XREFs of ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?ClearSelection@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXXZ
 *     ?CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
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
  __int32 v13; // edx
  const unsigned __int16 *v14; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int CustomTool; // eax
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  HSTRING *p_string; // rcx
  char *v25; // rax
  const char *v26; // r9
  bool v27; // bl
  HSTRING *v28; // rcx
  const unsigned __int16 *v29; // r8
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, HSTRING *); // rdi
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rdx
  char *v35; // rax
  const char *v36; // r9
  bool v37; // bl
  const unsigned __int16 *v38; // r8
  bool IsHstringEqual; // al
  unsigned int *v40; // rcx
  int v41; // eax
  const char *v42; // r9
  int v43; // eax
  int v44; // eax
  void **v45; // rsi
  unsigned int *v46; // rcx
  PCNZWCH *v47; // r14
  __int64 *v48; // rsi
  HSTRING *v49; // rcx
  HSTRING **v50; // r14
  int v51; // eax
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v54; // [rsp+38h] [rbp-18h] BYREF
  __int64 v55; // [rsp+40h] [rbp-10h] BYREF
  HSTRING v56; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void (__fastcall ***v58)(_QWORD, GUID *, _QWORD *); // [rsp+90h] [rbp+40h] BYREF
  void *v59; // [rsp+98h] [rbp+48h] BYREF

  v58 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const wchar_t *)"na",
    1067,
    "SetProperty: propertyName=%ws",
    StringRawBuffer);
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v55, &v58);
  if ( !v55 )
  {
    v8 = -2147418113;
    v9 = 1070LL;
    v10 = 2147549183LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v10);
LABEL_58:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v55);
    return v8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B490, v7) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    v12 = (char *)this - 32;
    v13 = 0;
LABEL_15:
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)v12, v13);
    goto LABEL_62;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B410, v11) )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
                   Instance,
                   *((const unsigned __int16 **)this + 28),
                   *((_DWORD *)this + 64));
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v13 = 3;
      v12 = (char *)this - 32;
      goto LABEL_15;
    }
    v9 = 1080LL;
LABEL_8:
    v10 = (unsigned int)CustomTool;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B328, v14) )
  {
    LODWORD(v59) = 0;
    CustomTool = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v55 + 88LL))(v55, &v59);
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      v12 = (char *)this - 32;
      *((_DWORD *)this + 64) = (_DWORD)v59;
      v13 = 1;
      goto LABEL_15;
    }
    v9 = 1086LL;
    goto LABEL_8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B398, v17) )
  {
    v19 = v55;
    string = 0LL;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v55 + 152LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    v21 = v20(v19, &string);
    v8 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 1093LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v22);
      p_string = &string;
LABEL_57:
      Windows::Internal::String::~String(p_string);
      goto LABEL_58;
    }
    v25 = (char *)WindowsGetStringRawBuffer(string, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v59,
      v25,
      0xFFFFFFFFFFFFFFFFuLL,
      v26);
    v27 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)this + 29,
             &v59) == 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v59);
    if ( v27 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1180LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v22 = 2147942414LL;
      v23 = 1094LL;
      goto LABEL_19;
    }
    v28 = &string;
LABEL_30:
    Windows::Internal::String::~String(v28);
    goto LABEL_62;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B3C8, v18) )
  {
    v30 = v55;
    v54 = 0LL;
    v31 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v55 + 152LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &v54,
      0LL);
    v32 = v31(v30, &v54);
    v8 = v32;
    if ( v32 >= 0 )
    {
      v35 = (char *)WindowsGetStringRawBuffer(v54, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v59,
        v35,
        0xFFFFFFFFFFFFFFFFuLL,
        v36);
      v37 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
               (void **)this + 28,
               &v59) == 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v59);
      if ( !v37 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180318CA8);
        v28 = &v54;
        goto LABEL_30;
      }
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1188LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      v33 = 2147942414LL;
      v34 = 1100LL;
    }
    else
    {
      v33 = (unsigned int)v32;
      v34 = 1099LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v33);
    p_string = &v54;
    goto LABEL_57;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032B370, v29) )
  {
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::AddWin32App(
                   (SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *)((char *)this - 32),
                   (HSTRING)a2,
                   a3);
    v8 = CustomTool;
    if ( CustomTool >= 0 )
    {
      goto LABEL_62;
    }
    v9 = 1104LL;
    goto LABEL_8;
  }
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2588, v38);
  v40 = (unsigned int *)((char *)this + 216);
  if ( !IsHstringEqual )
  {
    if ( (unsigned int)std::_Atomic_storage<long,4>::load(v40) )
    {
      if ( (unsigned int)std::_Atomic_storage<long,4>::load(v46) != 1 )
      {
        goto LABEL_62;
      }
      v50 = (HSTRING **)((char *)this + 240);
      if ( !*((_QWORD *)this + 30) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 1145LL;
          goto LABEL_8;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &v56,
          *((PCNZWCH *)this + 28));
        v51 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v50, v56);
        v8 = v51;
        if ( v51 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1147LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v51);
          p_string = &v56;
          goto LABEL_57;
        }
        Windows::Internal::String::~String(&v56);
      }
      *((_DWORD *)*v50 + 68) = *((_DWORD *)this + 64);
      v49 = *v50;
    }
    else
    {
      v47 = (PCNZWCH *)((char *)this - 32);
      v48 = (__int64 *)((char *)this + 240);
      if ( !v47[34] )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(v48);
        CustomTool = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>(v48);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 1135LL;
          goto LABEL_8;
        }
        CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateCustomTool(v47);
        v8 = CustomTool;
        if ( CustomTool < 0 )
        {
          v9 = 1136LL;
          goto LABEL_8;
        }
      }
      v49 = (HSTRING *)*v48;
    }
    (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, struct IInspectable *))*v49 + 16))(v49, a2, a3);
    goto LABEL_62;
  }
  v41 = std::_Atomic_storage<long,4>::load(v40);
  if ( !v41 || (v43 = v41 - 1) == 0 )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)this - 32, 3);
    v8 = -2147023673;
    goto LABEL_58;
  }
  v44 = v43 - 1;
  if ( v44 )
  {
    if ( v44 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1128LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        v42);
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 31);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
    v45 = (void **)((char *)this - 32);
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)v45, 2);
  }
  else
  {
    v45 = (void **)((char *)this - 32);
  }
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::ClearSelection(v45);
LABEL_62:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v55);
  return 0LL;
}
