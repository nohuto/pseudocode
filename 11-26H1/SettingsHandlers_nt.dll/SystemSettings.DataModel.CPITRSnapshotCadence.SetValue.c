/*
 * XREFs of ?SetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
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
  unsigned int v7; // esi
  unsigned int *v8; // r14
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edi
  HSTRING v13; // rbx
  size_t *StringRawBuffer; // rax
  HRESULT v15; // eax
  const unsigned __int16 *v16; // r8
  unsigned int v17; // edi
  PCWSTR v18; // rax
  __int64 v19; // rax
  int v20; // esi
  HRESULT v21; // eax
  const unsigned __int16 *v22; // r8
  DWORD v23; // edi
  __int64 v24; // rbx
  struct tagLOG_PARTIAL_MSG *v25; // rax
  DWORD v26; // edi
  __int64 v27; // rbx
  struct tagLOG_PARTIAL_MSG *v28; // rax
  __int64 v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+20h] [rbp-E0h]
  __int64 v33; // [rsp+40h] [rbp-C0h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+50h] [rbp-B0h]
  __int64 v36; // [rsp+50h] [rbp-B0h]
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v38; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39[3]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v40[40]; // [rsp+88h] [rbp-78h] BYREF
  HSTRING__ v41; // [rsp+B0h] [rbp-50h] BYREF
  HWND__ v42; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  wil::AcquireSRWLockExclusive(&v38, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Setting PITR snapshot cadence to %s",
         a2);
  LODWORD(v35) = 0;
  LODWORD(v33) = LastError;
  LODWORD(v30) = 739;
  WdsSetupLogMessageW(
    (__int64)v6,
    0LL,
    (__int64)L"D",
    0LL,
    v30,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
    v5,
    v33,
    0LL,
    v35);
  v7 = 0;
  v8 = dword_18030AEB8;
  while ( 1 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_HourlyValue",
                           &string,
                           v9);
    v11 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        753LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v38);
      return v11;
    }
    v12 = *v8;
    v13 = string;
    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
    v15 = StringCchPrintfW((unsigned __int16 *)&v41, 0x104uLL, StringRawBuffer, v12);
    v17 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        757LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)v15);
      WindowsDeleteString(v13);
      goto LABEL_19;
    }
    if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, (const WCHAR *)&v41, v16) )
    {
      break;
    }
    WindowsDeleteString(v13);
    ++v7;
    ++v8;
    if ( v7 >= 5 )
    {
      v18 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
      std::wstring::wstring((__int64)v40, (__int64)v18);
      RestoreSplitDelimitedString(v39, (__int64)v40);
      std::wstring::_Tidy_deallocate((__int64)v40);
      if ( v39[1] - v39[0] == 96
        && !std::operator!=<unsigned short>(v39[0], (__int64)L"Every")
        && !std::operator!=<unsigned short>(v39[0] + 64, (__int64)L"minutes") )
      {
        v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v39[0] + 32);
        v20 = _o__wtoi(v19);
        std::vector<std::wstring>::_Tidy((__int64)v39);
        goto LABEL_12;
      }
      std::vector<std::wstring>::_Tidy((__int64)v39);
      v17 = -2147024809;
LABEL_19:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v38);
      return v17;
    }
  }
  v20 = 60 * dword_18030AEB8[v7];
  WindowsDeleteString(v13);
LABEL_12:
  LODWORD(v31) = v20;
  v21 = StringCchPrintfW(
          (unsigned __int16 *)&v42,
          0x104uLL,
          (size_t *)L"%s SetSnapshotInterval %d",
          L"PointInTimeRestore",
          v31);
  v17 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      791LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_19;
  }
  if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (const WCHAR *)&v42, v22) >= 0 )
  {
    v26 = GetLastError();
    v27 = CurrentIP();
    v28 = ConstructPartialMsgW(
            0x4000000LL,
            "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Successfully set PITR snapshot cadence to %d minutes",
            v20);
    LODWORD(v36) = 0;
    LODWORD(v34) = v26;
    LODWORD(v32) = 802;
    WdsSetupLogMessageW(
      (__int64)v28,
      0LL,
      (__int64)L"D",
      0LL,
      v32,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
      v27,
      v34,
      0LL,
      v36);
    *(_DWORD *)(*((_QWORD *)this[11].Ptr + 3) + 236LL) = v20;
  }
  else
  {
    v23 = GetLastError();
    v24 = CurrentIP();
    v25 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSnapshotCadence::SetValue: Failed to set PITR snapshot cadence to %d minutes",
            v20);
    LODWORD(v36) = 0;
    LODWORD(v34) = v23;
    LODWORD(v32) = 795;
    WdsSetupLogMessageW(
      (__int64)v25,
      0LL,
      (__int64)L"D",
      0LL,
      v32,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSnapshotCadence::SetValue",
      v24,
      v34,
      0LL,
      v36);
    SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*((SystemSettings::DataModel::CPITRSingleton **)this[11].Ptr
                                                                    + 3));
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v38);
  return 0LL;
}
