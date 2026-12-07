/*
 * XREFs of ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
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
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::SetValue(RTL_SRWLOCK *this, char *a2)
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
  __int64 v21; // r10
  __int64 v22; // r10
  _QWORD *v23; // rcx
  int v24; // eax
  const unsigned __int16 *v25; // r8
  __int64 v26; // rdx
  DWORD v27; // edi
  __int64 v28; // rbx
  struct tagLOG_PARTIAL_MSG *v29; // rax
  SystemSettings::DataModel::CSettingBase *v30; // rbx
  DWORD v31; // edi
  __int64 v32; // rbx
  struct tagLOG_PARTIAL_MSG *v33; // rax
  __int64 v34; // rbx
  __int64 v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+50h] [rbp-B0h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v44; // [rsp+68h] [rbp-98h]
  SystemSettings::DataModel::CSettingBase *v45; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v46; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v47[3]; // [rsp+80h] [rbp-80h] BYREF
  void *v48[5]; // [rsp+98h] [rbp-68h] BYREF
  wchar_t Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t v50[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v44 = (HSTRING)a2;
  v45 = (SystemSettings::DataModel::CSettingBase *)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v46, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Setting PITR snapshot cadence to %s",
         a2);
  LODWORD(v41) = 0;
  LODWORD(v39) = LastError;
  LODWORD(v36) = 739;
  WdsSetupLogMessageW(
    (__int64)v6,
    0LL,
    (__int64)L"D",
    0LL,
    v36,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
    v5,
    v39,
    0LL,
    v41);
  v7 = 0;
  v8 = *((_QWORD *)this[11].Ptr + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v9 = *(_DWORD *)(v8 + 236);
  v10 = 0;
  v11 = dword_1803895D0;
  v12 = v44;
  while ( 1 )
  {
    if ( (unsigned __int64)v10 >= 5 )
    {
      goto LABEL_8;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_HourlyValue",
                           &string,
                           v13);
    v15 = ResourceStringById;
    v16 = string;
    if ( ResourceStringById < 0 )
    {
      v26 = 753LL;
      goto LABEL_19;
    }
    v17 = *v11;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, v17);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v26 = 757LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v16);
      goto LABEL_25;
    }
    v12 = v44;
    if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)v44, Buffer, v19) )
    {
      break;
    }
    WindowsDeleteString(v16);
    ++v10;
    ++v11;
  }
  v7 = 1;
  v9 = 60 * dword_1803895D0[v10];
  WindowsDeleteString(v16);
LABEL_8:
  if ( v7 )
  {
LABEL_15:
    LODWORD(v37) = v9;
    v24 = StringCchPrintfW(v50, 260LL, L"%s SetSnapshotInterval %d", L"PointInTimeRestore", v37);
    v15 = v24;
    if ( v24 >= 0 )
    {
      if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, v50, v25) >= 0 )
      {
        v31 = GetLastError();
        v32 = CurrentIP();
        v33 = ConstructPartialMsgW(
                0x4000000LL,
                "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Successfully set PITR snapshot cadence to %d minutes",
                v9);
        LODWORD(v42) = 0;
        LODWORD(v40) = v31;
        LODWORD(v38) = 802;
        WdsSetupLogMessageW(
          (__int64)v33,
          0LL,
          (__int64)L"D",
          0LL,
          v38,
          (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (__int64)L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
          v32,
          v40,
          0LL,
          v42);
        v34 = *(_QWORD *)(*((_QWORD *)v45 + 11) + 24LL);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
        *(_DWORD *)(v34 + 236) = v9;
      }
      else
      {
        v27 = GetLastError();
        v28 = CurrentIP();
        v29 = ConstructPartialMsgW(
                0x2000000LL,
                "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Failed to set PITR snapshot cadence to %d minutes",
                v9);
        LODWORD(v42) = 0;
        LODWORD(v40) = v27;
        LODWORD(v38) = 795;
        WdsSetupLogMessageW(
          (__int64)v29,
          0LL,
          (__int64)L"D",
          0LL,
          v38,
          (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (__int64)L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
          v28,
          v40,
          0LL,
          v42);
        v30 = v45;
        SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*(SystemSettings::DataModel::CPITRSingleton **)(*((_QWORD *)v45 + 11) + 24LL));
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v30, L"Value");
      }
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        791LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)v24);
    }
  }
  else
  {
    v20 = (WCHAR *)WindowsGetStringRawBuffer(v12, 0LL);
    std::wstring::wstring(v48, v20);
    RestoreSplitDelimitedString(v47, v48);
    std::wstring::_Tidy_deallocate(v48);
    if ( (_QWORD *)((char *)v47[1] - (char *)v47[0]) == (_QWORD *)96
      && std::wstring::_Equal(v47[0], L"Every")
      && std::wstring::_Equal((_QWORD *)(v21 + 64), L"minutes") )
    {
      v23 = (_QWORD *)(v22 + 32);
      if ( *(_QWORD *)(v22 + 56) > 7uLL )
      {
        v23 = (_QWORD *)*v23;
      }
      v9 = _o__wtoi((__int64)v23);
      std::vector<std::wstring>::_Tidy((__int64)v47);
      goto LABEL_15;
    }
    std::vector<std::wstring>::_Tidy((__int64)v47);
    v15 = -2147024809;
  }
LABEL_25:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v46);
  return v15;
}
