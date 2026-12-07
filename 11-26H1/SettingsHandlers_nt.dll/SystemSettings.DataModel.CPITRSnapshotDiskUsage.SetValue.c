/*
 * XREFs of ?SetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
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
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue(RTL_SRWLOCK *this, int a2)
{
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
  DWORD v19; // edi
  __int64 v20; // rbx
  struct tagLOG_PARTIAL_MSG *v21; // rax
  __int64 v23; // [rsp+20h] [rbp-298h]
  __int64 v24; // [rsp+20h] [rbp-298h]
  __int64 v25; // [rsp+20h] [rbp-298h]
  __int64 v26; // [rsp+20h] [rbp-298h]
  __int64 v27; // [rsp+20h] [rbp-298h]
  __int64 v28; // [rsp+40h] [rbp-278h]
  __int64 v29; // [rsp+40h] [rbp-278h]
  __int64 v30; // [rsp+40h] [rbp-278h]
  __int64 v31; // [rsp+40h] [rbp-278h]
  __int64 v32; // [rsp+50h] [rbp-268h]
  __int64 v33; // [rsp+50h] [rbp-268h]
  __int64 v34; // [rsp+50h] [rbp-268h]
  __int64 v35; // [rsp+50h] [rbp-268h]
  RTL_SRWLOCK *v36[2]; // [rsp+60h] [rbp-258h] BYREF
  HWND__ v37; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  wil::AcquireSRWLockExclusive(v36, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Setting PITR snapshot disk usage limit to %d GB",
         a2);
  LODWORD(v32) = 0;
  LODWORD(v28) = LastError;
  LODWORD(v23) = 1381;
  WdsSetupLogMessageW(
    (__int64)v6,
    0LL,
    (__int64)L"D",
    0LL,
    v23,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
    v5,
    v28,
    0LL,
    v32);
  LODWORD(v24) = a2;
  v7 = StringCchPrintfW(
         (unsigned __int16 *)&v37,
         0x104uLL,
         (size_t *)L"%s SetSnapshotDiskUsageLimit %d",
         L"PointInTimeRestore",
         v24);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (const WCHAR *)&v37, v8) >= 0 )
    {
      v13 = GetLastError();
      v14 = CurrentIP();
      v15 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Successfully set PITR snapshot disk usage limit to %d GB",
              a2);
      LODWORD(v33) = 0;
      LODWORD(v29) = v13;
      LODWORD(v25) = 1398;
      WdsSetupLogMessageW(
        (__int64)v15,
        0LL,
        (__int64)L"D",
        0LL,
        v25,
        (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (__int64)L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
        v14,
        v29,
        0LL,
        v33);
      *(_DWORD *)(*((_QWORD *)this[11].Ptr + 5) + 264LL) = a2 << 10;
    }
    else
    {
      v10 = GetLastError();
      v11 = CurrentIP();
      v12 = ConstructPartialMsgW(
              0x2000000LL,
              "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Failed to set PITR snapshot disk usage limit to %d GB",
              a2);
      LODWORD(v33) = 0;
      LODWORD(v29) = v10;
      LODWORD(v25) = 1391;
      WdsSetupLogMessageW(
        (__int64)v12,
        0LL,
        (__int64)L"D",
        0LL,
        v25,
        (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (__int64)L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
        v11,
        v29,
        0LL,
        v33);
      SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*((SystemSettings::DataModel::CPITRSingleton **)this[11].Ptr
                                                                      + 5));
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
    }
    v16 = GetLastError();
    v17 = CurrentIP();
    v18 = ConstructPartialMsgW(
            0x4000000LL,
            "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Notifying that MaximumDiskUsageText has changed");
    LODWORD(v34) = 0;
    LODWORD(v30) = v16;
    LODWORD(v26) = 1404;
    WdsSetupLogMessageW(
      (__int64)v18,
      0LL,
      (__int64)L"D",
      0LL,
      v26,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
      v17,
      v30,
      0LL,
      v34);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const unsigned __int16 *)&stru_18030AE70);
    v19 = GetLastError();
    v20 = CurrentIP();
    v21 = ConstructPartialMsgW(0x4000000LL, "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Exiting..");
    LODWORD(v35) = 0;
    LODWORD(v31) = v19;
    LODWORD(v27) = 1407;
    WdsSetupLogMessageW(
      (__int64)v21,
      0LL,
      (__int64)L"D",
      0LL,
      v27,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
      v20,
      v31,
      0LL,
      v35);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1387LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v36);
  return v9;
}
