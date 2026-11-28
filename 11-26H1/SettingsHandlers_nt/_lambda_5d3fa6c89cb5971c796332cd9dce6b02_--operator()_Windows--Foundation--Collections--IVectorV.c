/*
 * XREFs of _lambda_5d3fa6c89cb5971c796332cd9dce6b02_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180051AFC
 * Callers:
 *     wil::details::CallAndHandleErrorsWithReturnType_void__lambda_5d3fa6c89cb5971c796332cd9dce6b02__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_ @ 0x1800526FC (wil--details--CallAndHandleErrorsWithReturnType_void__lambda_5d3fa6c89cb5971c796332cd9dce6b02__-.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180052EF8 (--$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Displ.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x180057860 (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ??$wait_for_completion@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@V?$ComPtr@UIDisplayEnhancementManagement@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIDisplayEnhancementManagement@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x180057E78 (--$wait_for_completion@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@V-$C.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006212C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_5d3fa6c89cb5971c796332cd9dce6b02_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  int v5; // eax
  unsigned int i; // esi
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, int *); // rdi
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  __int64 result; // rax
  const char *v20; // r9
  int v21[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v24; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  __int64 v26; // [rsp+48h] [rbp-30h] BYREF
  __int64 v27[2]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v29; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v30; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    if ( a2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        473LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)(unsigned int)a2,
        v21[0]);
    wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
      a1,
      &v25);
    if ( v25 )
    {
      wil::GetActivationFactory<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagementStatics>(&v24);
      v30 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a3 + 56))(a3, &v30);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          481LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
          (const char *)(unsigned int)v5,
          v21[0]);
      for ( i = 0; i < v30; ++i )
      {
        v7 = *a3;
        v23 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v7 + 48))(a3, i, &v23);
        if ( v8 >= 0 )
        {
          *(_QWORD *)v21 = 0LL;
          v9 = v23;
          v10 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 48LL);
          wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
            v21,
            0LL);
          v11 = v10(v9, v21);
          if ( v11 >= 0 )
          {
            v22 = 0LL;
            v12 = *v24;
            v22 = 0LL;
            v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v12 + 48))(v24, *(_QWORD *)v21, &v22);
            if ( v13 >= 0 )
            {
              v14 = (__int64 *)wil::wait_for_completion<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement *,Microsoft::WRL::ComPtr<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagement>>(
                                 &v26,
                                 v22);
              v15 = *v14;
              *v14 = 0LL;
              v27[0] = v15;
              v16 = v26;
              if ( v26 )
              {
                v26 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              }
              v29 = 0;
              v17 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 128LL))(v15, &v29);
              if ( v17 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x1F0,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                  (const char *)(unsigned int)v17);
              if ( v29 )
              {
                v18 = *(_QWORD *)(a1 + 8);
                if ( !*(_BYTE *)(v18 + 304) )
                {
                  *(_BYTE *)(v18 + 304) = 1;
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(
                    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
                    (const WCHAR *)&stru_1802F2230);
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(
                    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
                    (const WCHAR *)&stru_1802F4798);
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(
                    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
                    (const WCHAR *)&stru_1802F4638);
                  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v27);
                  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v22);
                  Windows::Internal::String::~String((Windows::Internal::String *)v21);
                  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v23);
                  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v24);
                  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v25);
                }
              }
              wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v27);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1EC,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                (const char *)(unsigned int)v13);
            }
            wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v22);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1E9,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
              (const char *)(unsigned int)v11);
          }
          Windows::Internal::String::~String((Windows::Internal::String *)v21);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1E6,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
            (const char *)(unsigned int)v8);
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v23);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v24);
    }
    result = wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v25);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x1FD,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
             v20);
  }
  return result;
}
