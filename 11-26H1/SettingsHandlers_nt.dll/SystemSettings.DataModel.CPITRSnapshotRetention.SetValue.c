/*
 * XREFs of ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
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
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::SetValue(RTL_SRWLOCK *this, char *a2)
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
  DWORD v29; // edi
  __int64 v30; // rbx
  struct tagLOG_PARTIAL_MSG *v31; // rax
  __int64 v33; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+40h] [rbp-C0h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+50h] [rbp-B0h]
  __int64 v41; // [rsp+50h] [rbp-B0h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK *v44; // [rsp+68h] [rbp-98h] BYREF
  __int64 v45[3]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v46[40]; // [rsp+88h] [rbp-78h] BYREF
  HSTRING__ v47; // [rsp+B0h] [rbp-50h] BYREF
  HWND__ v48; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  wil::AcquireSRWLockExclusive(&v44, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Setting PITR snapshot retention to %s",
         a2);
  LODWORD(v40) = 0;
  LODWORD(v37) = LastError;
  LODWORD(v33) = 1002;
  WdsSetupLogMessageW(
    (__int64)v6,
    0LL,
    (__int64)L"D",
    0LL,
    v33,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
    v5,
    v37,
    0LL,
    v40);
  v7 = 0;
  v8 = dword_18030AEA0;
  while ( 1 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_HourlyValue",
                           &string,
                           v9);
    v11 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1016LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v44);
      return v11;
    }
    v12 = *v8;
    v13 = string;
    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
    v15 = StringCchPrintfW((unsigned __int16 *)&v47, 0x104uLL, StringRawBuffer, v12);
    v17 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1020LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)v15);
      WindowsDeleteString(v13);
      goto LABEL_18;
    }
    if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, (const WCHAR *)&v47, v16) )
    {
      break;
    }
    WindowsDeleteString(v13);
    ++v7;
    ++v8;
    if ( v7 >= 5 )
    {
      v18 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
      std::wstring::wstring((__int64)v46, (__int64)v18);
      RestoreSplitDelimitedString(v45, (__int64)v46);
      std::wstring::_Tidy_deallocate((__int64)v46);
      if ( v45[1] - v45[0] == 64 && !std::operator!=<unsigned short>(v45[0] + 64, (__int64)L"minutes") )
      {
        v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v45[0]);
        v20 = _o__wtoi(v19);
        std::vector<std::wstring>::_Tidy((__int64)v45);
        goto LABEL_11;
      }
      std::vector<std::wstring>::_Tidy((__int64)v45);
      v17 = -2147024809;
LABEL_18:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v44);
      return v17;
    }
  }
  v20 = 60 * dword_18030AEA0[v7];
  WindowsDeleteString(v13);
LABEL_11:
  LODWORD(v34) = v20;
  v21 = StringCchPrintfW(
          (unsigned __int16 *)&v48,
          0x104uLL,
          (size_t *)L"%s SetSnapshotRetention %d",
          L"PointInTimeRestore",
          v34);
  v17 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1051LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_18;
  }
  if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (const WCHAR *)&v48, v22) >= 0 )
  {
    v26 = GetLastError();
    v27 = CurrentIP();
    v28 = ConstructPartialMsgW(
            0x4000000LL,
            "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Successfully set PITR snapshot retention to %d minutes",
            v20);
    LODWORD(v41) = 0;
    LODWORD(v38) = v26;
    LODWORD(v35) = 1062;
    WdsSetupLogMessageW(
      (__int64)v28,
      0LL,
      (__int64)L"D",
      0LL,
      v35,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
      v27,
      v38,
      0LL,
      v41);
    *(_DWORD *)(*((_QWORD *)this[11].Ptr + 3) + 244LL) = v20;
  }
  else
  {
    v23 = GetLastError();
    v24 = CurrentIP();
    v25 = ConstructPartialMsgW(
            0x2000000LL,
            "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Failed to set PITR snapshot retention to %d minutes",
            v20);
    LODWORD(v41) = 0;
    LODWORD(v38) = v23;
    LODWORD(v35) = 1055;
    WdsSetupLogMessageW(
      (__int64)v25,
      0LL,
      (__int64)L"D",
      0LL,
      v35,
      (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (__int64)L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
      v24,
      v38,
      0LL,
      v41);
    SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*((SystemSettings::DataModel::CPITRSingleton **)this[11].Ptr
                                                                    + 3));
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
  }
  v29 = GetLastError();
  v30 = CurrentIP();
  v31 = ConstructPartialMsgW(
          0x4000000LL,
          "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Setting PITR snapshot retention to %s",
          a2);
  LODWORD(v42) = 0;
  LODWORD(v39) = v29;
  LODWORD(v36) = 1067;
  WdsSetupLogMessageW(
    (__int64)v31,
    0LL,
    (__int64)L"D",
    0LL,
    v36,
    (__int64)L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (__int64)L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
    v30,
    v39,
    0LL,
    v42);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v44);
  return 0LL;
}
