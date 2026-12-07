/*
 * XREFs of ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::SetValue(RTL_SRWLOCK *this, char *a2)
{
  DWORD LastError; // edi
  __int64 v5; // rbx
  struct tagLOG_PARTIAL_MSG *v6; // rax
  int v7; // r13d
  __int64 v8; // rbx
  int v9; // esi
  int v10; // r14d
  unsigned int *v11; // r12
  HSTRING v12; // rdi
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  unsigned int v15; // edi
  HSTRING v16; // rbx
  unsigned int v17; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v19; // r8
  WCHAR *v20; // rax
  _QWORD *v21; // r10
  int v22; // eax
  const unsigned __int16 *v23; // r8
  __int64 v24; // rdx
  DWORD v25; // edi
  __int64 v26; // rbx
  struct tagLOG_PARTIAL_MSG *v27; // rax
  SystemSettings::DataModel::CSettingBase *v28; // rbx
  DWORD v29; // edi
  __int64 v30; // rbx
  struct tagLOG_PARTIAL_MSG *v31; // rax
  __int64 v32; // rbx
  DWORD v33; // edi
  __int64 v34; // rbx
  struct tagLOG_PARTIAL_MSG *v35; // rax
  __int64 v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+40h] [rbp-C0h]
  __int64 v42; // [rsp+40h] [rbp-C0h]
  __int64 v43; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+50h] [rbp-B0h]
  __int64 v46; // [rsp+50h] [rbp-B0h]
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  SystemSettings::DataModel::CSettingBase *v49; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v50; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v51[3]; // [rsp+80h] [rbp-80h] BYREF
  void *v52[5]; // [rsp+98h] [rbp-68h] BYREF
  wchar_t Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t v54[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v49 = (SystemSettings::DataModel::CSettingBase *)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v50, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Setting PITR snapshot retention to %s",
         a2);
  LODWORD(v44) = 0;
  LODWORD(v41) = LastError;
  LODWORD(v37) = 1002;
  WdsSetupLogMessageW(
    (__int64)v6,
    0LL,
    (__int64)L"D",
    0LL,
    v37,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
    v5,
    v41,
    0LL,
    v44);
  v7 = 0;
  v8 = *((_QWORD *)this[11].Ptr + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v9 = *(_DWORD *)(v8 + 244);
  v10 = 0;
  v11 = dword_1803895E8;
  v12 = (HSTRING)a2;
  while ( 1 )
  {
    if ( (unsigned __int64)v10 >= 5 )
    {
      goto LABEL_8;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_HourlyValue",
                           &string,
                           v13);
    v15 = ResourceStringById;
    v16 = string;
    if ( ResourceStringById < 0 )
    {
      v24 = 1016LL;
      goto LABEL_18;
    }
    v17 = *v11;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, v17);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v24 = 1020LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v16);
      goto LABEL_24;
    }
    v12 = (HSTRING)a2;
    if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, Buffer, v19) )
    {
      break;
    }
    WindowsDeleteString(v16);
    ++v10;
    ++v11;
  }
  v7 = 1;
  v9 = 60 * dword_1803895E8[v10];
  WindowsDeleteString(v16);
LABEL_8:
  if ( v7 )
  {
LABEL_14:
    LODWORD(v38) = v9;
    v22 = StringCchPrintfW(v54, 260LL, L"%s SetSnapshotRetention %d", L"PointInTimeRestore", v38);
    v15 = v22;
    if ( v22 >= 0 )
    {
      if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, v54, v23) >= 0 )
      {
        v29 = GetLastError();
        v30 = CurrentIP();
        v31 = ConstructPartialMsgW(
                0x4000000LL,
                "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Successfully set PITR snapshot retention to %d minutes",
                v9);
        LODWORD(v45) = 0;
        LODWORD(v42) = v29;
        LODWORD(v39) = 1062;
        WdsSetupLogMessageW(
          (__int64)v31,
          0LL,
          (__int64)L"D",
          0LL,
          v39,
          (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (__int64)L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
          v30,
          v42,
          0LL,
          v45);
        v32 = *(_QWORD *)(*((_QWORD *)v49 + 11) + 24LL);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
        *(_DWORD *)(v32 + 244) = v9;
      }
      else
      {
        v25 = GetLastError();
        v26 = CurrentIP();
        v27 = ConstructPartialMsgW(
                0x2000000LL,
                "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Failed to set PITR snapshot retention to %d minutes",
                v9);
        LODWORD(v45) = 0;
        LODWORD(v42) = v25;
        LODWORD(v39) = 1055;
        WdsSetupLogMessageW(
          (__int64)v27,
          0LL,
          (__int64)L"D",
          0LL,
          v39,
          (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (__int64)L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
          v26,
          v42,
          0LL,
          v45);
        v28 = v49;
        SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*(SystemSettings::DataModel::CPITRSingleton **)(*((_QWORD *)v49 + 11) + 24LL));
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v28, L"Value");
      }
      v33 = GetLastError();
      v34 = CurrentIP();
      v35 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Setting PITR snapshot retention to %s",
              a2);
      LODWORD(v46) = 0;
      LODWORD(v43) = v33;
      LODWORD(v40) = 1067;
      WdsSetupLogMessageW(
        (__int64)v35,
        0LL,
        (__int64)L"D",
        0LL,
        v40,
        (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (__int64)L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
        v34,
        v43,
        0LL,
        v46);
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1051LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)v22);
    }
  }
  else
  {
    v20 = (WCHAR *)WindowsGetStringRawBuffer(v12, 0LL);
    std::wstring::wstring(v52, v20);
    RestoreSplitDelimitedString(v51, v52);
    std::wstring::_Tidy_deallocate(v52);
    if ( v51[1] - v51[0] == 64LL && std::wstring::_Equal((_QWORD *)(v51[0] + 64LL), L"minutes") )
    {
      if ( v21[3] > 7uLL )
      {
        v21 = (_QWORD *)*v21;
      }
      v9 = _o__wtoi((__int64)v21);
      std::vector<std::wstring>::_Tidy((__int64)v51);
      goto LABEL_14;
    }
    std::vector<std::wstring>::_Tidy((__int64)v51);
    v15 = -2147024809;
  }
LABEL_24:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v50);
  return v15;
}
