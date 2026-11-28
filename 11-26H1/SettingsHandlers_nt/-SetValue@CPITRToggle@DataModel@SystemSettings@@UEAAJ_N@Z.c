/*
 * XREFs of ?SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180105F80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800139E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180091F68 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ??$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@?$CSingletonHelper@W4PITREvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4127ae888e6dd500888c4382ebabb5da_@@@Z @ 0x1801019AC (--$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@-$CSingletonHelper@W4PITREvent@DataModel.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18010232C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180102454 (-EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRToggle::SetValue(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  int v2; // r15d
  DWORD LastError; // edi
  __int64 v5; // rbx
  struct tagLOG_PARTIAL_MSG *v6; // rax
  HRESULT v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned __int32 v9; // ebx
  DWORD v10; // edi
  __int64 v11; // rbx
  struct tagLOG_PARTIAL_MSG *v12; // rax
  DWORD v13; // edi
  __int64 v14; // rbx
  struct tagLOG_PARTIAL_MSG *v15; // rax
  DWORD v16; // edi
  __int64 v17; // rbx
  struct tagLOG_PARTIAL_MSG *v18; // rax
  __int64 v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v22; // [rsp+68h] [rbp-98h] BYREF
  int *v23; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v24; // [rsp+78h] [rbp-88h] BYREF
  HWND__ v25; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v24, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRToggle::SetValue: Setting PITR toggle to %d",
         v2);
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    487,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRToggle::SetValue",
    v5,
    LastError,
    0LL,
    0);
  LODWORD(v20) = v2;
  v7 = StringCchPrintfW(
         (unsigned __int16 *)&v25,
         0x104uLL,
         (size_t *)L"%s SetPITRToggle %d",
         L"PointInTimeRestore",
         v20);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v25, v8) >= 0 )
    {
      v13 = GetLastError();
      v14 = CurrentIP();
      v15 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CPITRToggle::SetValue: Successfully set PITR toggle to %d",
              v2);
      WdsSetupLogMessageW(
        v15,
        0LL,
        L"D",
        0LL,
        503,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        L"SystemSettings::DataModel::CPITRToggle::SetValue",
        v14,
        v13,
        0LL,
        0);
      *(_BYTE *)(*((_QWORD *)this[11].Ptr + 4) + 232LL) = v2;
      v21 = (v2 ^ 1) + 1;
      v22 = L"CPITRSnapshotCadence";
      v23 = &v21;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        *((_QWORD *)this[11].Ptr + 4),
        (__int64)&v22);
      v22 = L"CPITRSnapshotDiskUsage";
      v23 = &v21;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        *((_QWORD *)this[11].Ptr + 4),
        (__int64)&v22);
      v22 = L"CPITRSnapshotRetention";
      v23 = &v21;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        *((_QWORD *)this[11].Ptr + 4),
        (__int64)&v22);
    }
    else
    {
      v10 = GetLastError();
      v11 = CurrentIP();
      v12 = ConstructPartialMsgW(
              0x2000000LL,
              "SystemSettings::DataModel::CPITRToggle::SetValue: Failed to set PITR toggle to %d",
              v2);
      WdsSetupLogMessageW(
        v12,
        0LL,
        L"D",
        0LL,
        496,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        L"SystemSettings::DataModel::CPITRToggle::SetValue",
        v11,
        v10,
        0LL,
        0);
      SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*((SystemSettings::DataModel::CPITRSingleton **)this[11].Ptr
                                                                      + 4));
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
    }
    v16 = GetLastError();
    v17 = CurrentIP();
    v18 = ConstructPartialMsgW(0x4000000LL, "SystemSettings::DataModel::CPITRToggle::SetValue: Exiting");
    WdsSetupLogMessageW(
      v18,
      0LL,
      L"D",
      0LL,
      517,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRToggle::SetValue",
      v17,
      v16,
      0LL,
      0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v24);
  return v9;
}
