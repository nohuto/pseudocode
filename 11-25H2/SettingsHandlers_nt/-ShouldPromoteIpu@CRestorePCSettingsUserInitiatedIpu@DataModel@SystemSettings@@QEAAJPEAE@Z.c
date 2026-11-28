/*
 * XREFs of ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x180166224
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_363e88ccc725c9a686fe77475cc946ae__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x180166570 (std--_Func_impl_no_alloc__lambda_363e88ccc725c9a686fe77475cc946ae__long_SystemSetti_ea_180166570.c)
 *     std::_Func_impl_no_alloc__lambda_ef0ba6c08cf32177f5dfc758cbb64e3d__long_SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu___unsigned_char___::_Do_call @ 0x1801665D0 (std--_Func_impl_no_alloc__lambda_ef0ba6c08cf32177f5dfc758cbb64e3d__long_SystemSetti_ea_1801665D0.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059F34 (--1-$com_ptr_t@UIEnumSpObjectTokens@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x180165CC4 (-IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_.c)
 *     ?IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x180165DBC (-IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSetti.c)
 *     ?IsUpdatePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagUpdatePolicy@@@Z @ 0x180165EBC (-IsUpdatePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4t.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x180165FAC (-IsWindowsServer@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v12; // esi
  __int64 result; // rax
  char *v14; // r15
  __int64 v15; // rcx
  __int64 *v16; // rsi
  _QWORD *v17; // rsi
  HRESULT Instance; // ebx
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, const wchar_t *, const WCHAR *, _QWORD *); // r15
  __int64 (__fastcall ***v22)(_QWORD, GUID *, LPVOID *); // rcx
  int v23; // eax
  LPVOID v24; // rbx
  __int64 (__fastcall *v25)(LPVOID, char *); // r15
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int16 v30; // [rsp+80h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0;
  v5 = IsWindowsServer();
  v30 = 0;
  if ( !v5 )
    goto LABEL_41;
  ppv = 0LL;
  v6 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  if ( v6 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, &v30);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
        (const char *)(unsigned int)v11);
      wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&ppv);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      248LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
      (const char *)(unsigned int)v6);
  }
  wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)&ppv);
  if ( v30 == -1 )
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
        v19 = 278LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
          (const char *)(unsigned int)Instance);
        return (unsigned int)Instance;
      }
      v20 = *(_QWORD *)v14;
      v21 = *(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, _QWORD *))(**(_QWORD **)v14 + 24LL);
      v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*v17;
      *v17 = 0LL;
      if ( v22 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *)))(*v22)[2])(v22);
      Instance = v21(v20, L"SettingsFrameworkEnviromentVariables", &LocaleName, v17);
      if ( Instance < 0 )
      {
        v19 = 279LL;
        goto LABEL_22;
      }
      ppv = 0LL;
      v23 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*v17)(
              *v17,
              &GUID_51d5325b_a20b_4c61_8d58_1372c70943dd,
              &ppv);
      v16 = (__int64 *)((char *)this + 256);
      if ( v23 >= 0 )
      {
        v24 = ppv;
        v25 = *(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)ppv + 344LL);
        v26 = *v16;
        *v16 = 0LL;
        if ( v26 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        v27 = v25(v24, (char *)this + 256);
        Instance = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x11B,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
            (const char *)(unsigned int)v27);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
          return (unsigned int)Instance;
        }
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    }
    v28 = *v16;
    if ( *v16 )
    {
      LODWORD(ppv) = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v28 + 24LL))(v28, &ppv);
      if ( Instance < 0 )
      {
        v19 = 291LL;
        goto LABEL_22;
      }
      v4 = (unsigned int)((_DWORD)ppv - 1) <= 1;
    }
  }
LABEL_38:
  result = 0LL;
  *a2 = v4;
  return result;
}
