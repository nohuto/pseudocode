/*
 * XREFs of ?GetHostProcessDataFromStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBI@Z
 * Callers:
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64___________
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int___________
 * Callees:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ??$make_shared@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@AEBIUhstring@6@U76@AEAKAEAKAEAKAEAKAEAKAEAKAEAK@std@@YA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@0@AEBI$$QEAUhstring@winrt@@1AEAK222222@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___
 */

// Hidden C++ exception states: #wind=2
const unsigned __int16 *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetHostProcessDataFromStorage(
        __int64 a1,
        volatile signed __int32 *a2,
        HKEY *a3,
        const unsigned int *a4)
{
  LSTATUS v6; // eax
  __int64 v7; // r8
  LSTATUS v8; // eax
  __int64 v9; // r8
  LSTATUS v10; // eax
  __int64 v11; // r8
  __int64 v12; // r8
  const char *v13; // r9
  unsigned __int32 v14; // eax
  __int64 v15; // r9
  unsigned __int32 v16; // eax
  unsigned __int32 v17; // eax
  unsigned __int32 v18; // eax
  unsigned __int32 v19; // eax
  unsigned __int32 v20; // eax
  winrt::hstring *v21; // rbx
  winrt::hstring *v22; // rax
  const unsigned __int16 *v24; // rax
  DWORD v25; // [rsp+60h] [rbp-498h] BYREF
  const unsigned __int16 *v26; // [rsp+68h] [rbp-490h] BYREF
  HKEY *v27; // [rsp+70h] [rbp-488h] BYREF
  int v28; // [rsp+78h] [rbp-480h] BYREF
  int v29; // [rsp+7Ch] [rbp-47Ch] BYREF
  int v30; // [rsp+80h] [rbp-478h] BYREF
  int v31; // [rsp+84h] [rbp-474h] BYREF
  int v32; // [rsp+88h] [rbp-470h] BYREF
  int v33; // [rsp+8Ch] [rbp-46Ch] BYREF
  unsigned int v34; // [rsp+90h] [rbp-468h] BYREF
  unsigned int v35; // [rsp+98h] [rbp-460h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-458h]
  unsigned __int16 v37[264]; // [rsp+C0h] [rbp-438h] BYREF
  unsigned __int16 v38[264]; // [rsp+2D0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  v26 = (const unsigned __int16 *)a2;
  v34 = 0;
  v33 = 0;
  v32 = 0;
  v31 = 0;
  v30 = 0;
  v29 = 0;
  v28 = 0;
  v27 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
    1u,
    3u);
  v35 = 0;
  v36 = 0LL;
  v25 = 2;
  v6 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
         &v27,
         (LPCWSTR *)off_1807D8670,
         &v25,
         v38);
  try
  {
    winrt::check_win32<unsigned long>(v6, &v35, v7);
    v35 = 0;
    v36 = 0LL;
    v25 = 2;
    v8 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
           &v27,
           (LPCWSTR *)off_1807D8688,
           &v25,
           v37);
    winrt::check_win32<unsigned long>(v8, &v35, v9);
    v35 = 0;
    v36 = 0LL;
    v25 = 16;
    v10 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v27,
            (LPCWSTR *)off_1807D8680,
            &v25,
            &v34);
    winrt::check_win32<unsigned long>(v10, &v35, v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xDE,
      (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      v13);
    v24 = v26;
    *(_QWORD *)v26 = 0LL;
    *((_QWORD *)v24 + 1) = 0LL;
    return v26;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes>::GetImpl'::`2'::impl,
    1u,
    v12,
    (__int64)v13);
  v25 = 16;
  v14 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
          &v27,
          (LPCWSTR *)off_1807D8678,
          &v25,
          &v33);
  if ( v14 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      235LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v14);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
    1u,
    3u,
    v15);
  v25 = 16;
  v26 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSoundSettings);
  v16 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
          &v27,
          &v26,
          &v25,
          &v32);
  if ( v16 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      244LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v16);
  }
  v25 = 16;
  v26 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemDisplaySettings);
  v17 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
          &v27,
          &v26,
          &v25,
          &v31);
  if ( v17 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      245LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v17);
  }
  v25 = 16;
  v26 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSettings);
  v18 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
          &v27,
          &v26,
          &v25,
          &v30);
  if ( v18 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      246LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v18);
  }
  v25 = 16;
  v26 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemAccountSettings);
  v19 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
          &v27,
          &v26,
          &v25,
          &v29);
  if ( v19 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      247LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v19);
  }
  v25 = 16;
  v26 = winrt::hstring::c_str((winrt::hstring *)&c_supportBlendedDisplaySettings);
  v20 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
          &v27,
          &v26,
          &v25,
          &v28);
  if ( v20 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      250LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v20);
  }
  v21 = winrt::hstring::hstring((winrt::hstring *)&v27, v37);
  v22 = winrt::hstring::hstring((winrt::hstring *)&v26, v38);
  std::make_shared<winrt::Windows::Internal::Shell::implementation::HostProcessData,unsigned int const &,winrt::hstring,winrt::hstring,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &>(
    a2,
    a4,
    v22,
    v21,
    &v34,
    &v33,
    &v32,
    &v31,
    &v30,
    &v29,
    &v28);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
  return (const unsigned __int16 *)a2;
}
