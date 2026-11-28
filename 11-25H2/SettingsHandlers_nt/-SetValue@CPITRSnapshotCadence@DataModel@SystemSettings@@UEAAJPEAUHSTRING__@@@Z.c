/*
 * XREFs of ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180160200
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180057278 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800EFD58 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x18015D02C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18015D194 (-EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18016131C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 *     ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180166A40 (-RestoreSplitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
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
  unsigned int v31; // r8d
  DWORD v32; // edi
  __int64 v33; // rbx
  struct tagLOG_PARTIAL_MSG *v34; // rax
  __int64 v35; // rbx
  __int64 v37; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v39; // [rsp+68h] [rbp-98h]
  SystemSettings::DataModel::CSettingBase *v40; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v41; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v42[3]; // [rsp+80h] [rbp-80h] BYREF
  void *v43[5]; // [rsp+98h] [rbp-68h] BYREF
  wchar_t Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t v45[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v39 = (HSTRING)a2;
  v40 = (SystemSettings::DataModel::CSettingBase *)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v41, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Setting PITR snapshot cadence to %s",
         a2);
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    739,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
    v5,
    LastError,
    0LL,
    0);
  v7 = 0;
  v8 = *((_QWORD *)this[11].Ptr + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v9 = *(_DWORD *)(v8 + 236);
  v10 = 0;
  v11 = dword_1803895D0;
  v12 = v39;
  while ( 1 )
  {
    if ( (unsigned __int64)v10 >= 5 )
      goto LABEL_8;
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
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, v17);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v26 = 757LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v16);
      goto LABEL_25;
    }
    v12 = v39;
    if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)v39, (const WCHAR *)Buffer, v19) )
      break;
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
    v24 = StringCchPrintfW(v45, 260LL, L"%s SetSnapshotInterval %d", L"PointInTimeRestore", v37);
    v15 = v24;
    if ( v24 >= 0 )
    {
      if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)v45, v25) >= 0 )
      {
        v32 = GetLastError();
        v33 = CurrentIP();
        v34 = ConstructPartialMsgW(
                0x4000000LL,
                "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Successfully set PITR snapshot cadence to %d minutes",
                v9);
        WdsSetupLogMessageW(
          v34,
          0LL,
          L"D",
          0LL,
          802,
          L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
          v33,
          v32,
          0LL,
          0);
        v35 = *(_QWORD *)(*((_QWORD *)v40 + 11) + 24LL);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
        *(_DWORD *)(v35 + 236) = v9;
      }
      else
      {
        v27 = GetLastError();
        v28 = CurrentIP();
        v29 = ConstructPartialMsgW(
                0x2000000LL,
                "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Failed to set PITR snapshot cadence to %d minutes",
                v9);
        WdsSetupLogMessageW(
          v29,
          0LL,
          L"D",
          0LL,
          795,
          L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
          v28,
          v27,
          0LL,
          0);
        v30 = v40;
        SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*(SystemSettings::DataModel::CPITRSingleton **)(*((_QWORD *)v40 + 11) + 24LL));
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v30, L"Value", v31);
      }
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x317,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)v24);
    }
  }
  else
  {
    v20 = (WCHAR *)WindowsGetStringRawBuffer(v12, 0LL);
    std::wstring::wstring(v43, v20);
    RestoreSplitDelimitedString(v42, v43);
    std::wstring::_Tidy_deallocate(v43);
    if ( (_QWORD *)((char *)v42[1] - (char *)v42[0]) == (_QWORD *)96
      && std::wstring::_Equal(v42[0], L"Every")
      && std::wstring::_Equal((_QWORD *)(v21 + 64), L"minutes") )
    {
      v23 = (_QWORD *)(v22 + 32);
      if ( *(_QWORD *)(v22 + 56) > 7uLL )
        v23 = (_QWORD *)*v23;
      v9 = _o__wtoi(v23);
      std::vector<std::wstring>::_Tidy((__int64)v42);
      goto LABEL_15;
    }
    std::vector<std::wstring>::_Tidy((__int64)v42);
    v15 = -2147024809;
  }
LABEL_25:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v41);
  return v15;
}
