/*
 * XREFs of ?SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@?$CSingletonHelper@W4PITREvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4127ae888e6dd500888c4382ebabb5da_@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRToggle::SetValue(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  int v2; // r15d
  DWORD LastError; // edi
  __int64 v5; // rbx
  struct tagLOG_PARTIAL_MSG *v6; // rax
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  DWORD v10; // edi
  __int64 v11; // rbx
  struct tagLOG_PARTIAL_MSG *v12; // rax
  DWORD v13; // edi
  __int64 v14; // rbx
  struct tagLOG_PARTIAL_MSG *v15; // rax
  __int64 v16; // rbx
  _QWORD *Ptr; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  DWORD v20; // edi
  __int64 v21; // rbx
  struct tagLOG_PARTIAL_MSG *v22; // rax
  __int64 v24; // [rsp+20h] [rbp-E0h]
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+50h] [rbp-B0h]
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v35; // [rsp+68h] [rbp-98h] BYREF
  int *v36; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v37; // [rsp+78h] [rbp-88h] BYREF
  wchar_t Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v2 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v37, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRToggle::SetValue: Setting PITR toggle to %d",
         v2);
  LODWORD(v31) = 0;
  LODWORD(v28) = LastError;
  LODWORD(v24) = 487;
  WdsSetupLogMessageW(
    (__int64)v6,
    0LL,
    (__int64)L"D",
    0LL,
    v24,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRToggle::SetValue",
    v5,
    v28,
    0LL,
    v31);
  LODWORD(v25) = v2;
  v7 = StringCchPrintfW(Buffer, 260LL, L"%s SetPITRToggle %d", L"PointInTimeRestore", v25);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, Buffer, v8) >= 0 )
    {
      v13 = GetLastError();
      v14 = CurrentIP();
      v15 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CPITRToggle::SetValue: Successfully set PITR toggle to %d",
              v2);
      LODWORD(v32) = 0;
      LODWORD(v29) = v13;
      LODWORD(v26) = 503;
      WdsSetupLogMessageW(
        (__int64)v15,
        0LL,
        (__int64)L"D",
        0LL,
        v26,
        (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (__int64)L"SystemSettings::DataModel::CPITRToggle::SetValue",
        v14,
        v29,
        0LL,
        v32);
      v16 = *((_QWORD *)this[11].Ptr + 4);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      *(_BYTE *)(v16 + 232) = v2;
      v34 = (v2 ^ 1) + 1;
      Ptr = this[11].Ptr;
      v35 = L"CPITRSnapshotCadence";
      v36 = &v34;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        Ptr[4],
        (__int64)&v35);
      v18 = this[11].Ptr;
      v35 = L"CPITRSnapshotDiskUsage";
      v36 = &v34;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        v18[4],
        (__int64)&v35);
      v19 = this[11].Ptr;
      v35 = L"CPITRSnapshotRetention";
      v36 = &v34;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        v19[4],
        (__int64)&v35);
    }
    else
    {
      v10 = GetLastError();
      v11 = CurrentIP();
      v12 = ConstructPartialMsgW(
              0x2000000LL,
              "SystemSettings::DataModel::CPITRToggle::SetValue: Failed to set PITR toggle to %d",
              v2);
      LODWORD(v32) = 0;
      LODWORD(v29) = v10;
      LODWORD(v26) = 496;
      WdsSetupLogMessageW(
        (__int64)v12,
        0LL,
        (__int64)L"D",
        0LL,
        v26,
        (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (__int64)L"SystemSettings::DataModel::CPITRToggle::SetValue",
        v11,
        v29,
        0LL,
        v32);
      SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*((SystemSettings::DataModel::CPITRSingleton **)this[11].Ptr
                                                                      + 4));
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
    }
    v20 = GetLastError();
    v21 = CurrentIP();
    v22 = ConstructPartialMsgW(0x4000000LL, "SystemSettings::DataModel::CPITRToggle::SetValue: Exiting");
    LODWORD(v33) = 0;
    LODWORD(v30) = v20;
    LODWORD(v27) = 517;
    WdsSetupLogMessageW(
      (__int64)v22,
      0LL,
      (__int64)L"D",
      0LL,
      v27,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRToggle::SetValue",
      v21,
      v30,
      0LL,
      v33);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      492LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v37);
  return v9;
}
