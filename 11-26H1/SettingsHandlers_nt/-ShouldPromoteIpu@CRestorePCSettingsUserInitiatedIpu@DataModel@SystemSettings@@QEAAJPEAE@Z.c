/*
 * XREFs of ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x18010A0AC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_4989b73f949e0a7acc81c5b7f0745de7__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x18010A3F0 (std--_Func_impl_no_alloc__lambda_4989b73f949e0a7acc81c5b7f0745de7__long_SystemSetti_ea_18010A3F0.c)
 *     std::_Func_impl_no_alloc__lambda_621ada5bec49e0c17ad075d761fe9169__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x18010A450 (std--_Func_impl_no_alloc__lambda_621ada5bec49e0c17ad075d761fe9169__long_SystemSetti_ea_18010A450.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x180109CF4 (-IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_.c)
 *     ?IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x180109DEC (-IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSetti.c)
 *     ?IsUpdatePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagUpdatePolicy@@@Z @ 0x180109EEC (-IsUpdatePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4t.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x180109FDC (-IsWindowsServer@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::ShouldPromoteIpu(
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *this,
        bool *a2)
{
  bool v4; // di
  bool v5; // al
  HRESULT v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  char IsUpdatePolicyConfigured; // al
  int v11; // eax
  HRESULT Instance; // ebx
  __int64 result; // rax
  char *v14; // r15
  __int64 v15; // rdx
  __int64 *v16; // rsi
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, const wchar_t *, const WCHAR *, char *); // r15
  __int64 (__fastcall ***v21)(_QWORD, GUID *, LPVOID *); // rcx
  int v22; // eax
  LPVOID v23; // rbx
  __int64 (__fastcall *v24)(LPVOID, char *); // r15
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int16 v29; // [rsp+80h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0;
  v5 = IsWindowsServer();
  v29 = 0;
  if ( !v5 )
    goto LABEL_41;
  ppv = 0LL;
  v6 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  if ( v6 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, &v29);
    Instance = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
      return (unsigned int)Instance;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (const char *)(unsigned int)v6);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  if ( v29 == -1 )
  {
LABEL_41:
    if ( SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfiguredAndEnabled() )
      goto LABEL_38;
    IsUpdatePolicyConfigured = SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured();
  }
  else
  {
    if ( SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfiguredAndEnabled()
      || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsUpdatePolicyConfigured()
      || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(v7, 9u)
      || SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(v8, 7u) )
    {
      goto LABEL_38;
    }
    IsUpdatePolicyConfigured = SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(
                                 v9,
                                 0x32u);
  }
  if ( !IsUpdatePolicyConfigured )
  {
    v14 = (char *)this + 240;
    v15 = *((_QWORD *)this + 30);
    if ( !v15 || !*((_QWORD *)this + 31) || (v16 = (__int64 *)((char *)this + 256), !*((_QWORD *)this + 32)) )
    {
      v17 = (_QWORD *)((char *)this + 248);
      *(_QWORD *)v14 = 0LL;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      Instance = CoCreateInstance(
                   &GUID_b91d5831_b1bd_4608_8198_d72e155020f7,
                   0LL,
                   4u,
                   &GUID_c57692f8_8f5f_47cb_9381_34329b40285a,
                   (LPVOID *)this + 30);
      if ( Instance < 0 )
      {
        v18 = 217LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
          (const char *)(unsigned int)Instance);
        return (unsigned int)Instance;
      }
      v19 = *(_QWORD *)v14;
      v20 = *(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, char *))(**(_QWORD **)v14 + 24LL);
      v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*v17;
      *v17 = 0LL;
      if ( v21 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *)))(*v21)[2])(v21);
      Instance = v20(v19, L"SettingsFrameworkEnviromentVariables", &LocaleName, (char *)this + 248);
      if ( Instance < 0 )
      {
        v18 = 218LL;
        goto LABEL_23;
      }
      ppv = 0LL;
      v22 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*v17)(
              *v17,
              &GUID_51d5325b_a20b_4c61_8d58_1372c70943dd,
              &ppv);
      v16 = (__int64 *)((char *)this + 256);
      if ( v22 >= 0 )
      {
        v23 = ppv;
        v24 = *(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)ppv + 344LL);
        v25 = *v16;
        *v16 = 0LL;
        if ( v25 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        v26 = v24(v23, (char *)this + 256);
        Instance = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDE,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
            (const char *)(unsigned int)v26);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
          return (unsigned int)Instance;
        }
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    }
    v27 = *v16;
    if ( *v16 )
    {
      LODWORD(ppv) = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v27 + 24LL))(v27, &ppv);
      if ( Instance < 0 )
      {
        v18 = 230LL;
        goto LABEL_23;
      }
      v4 = (unsigned int)((_DWORD)ppv - 1) <= 1;
    }
  }
LABEL_38:
  result = 0LL;
  *a2 = v4;
  return result;
}
