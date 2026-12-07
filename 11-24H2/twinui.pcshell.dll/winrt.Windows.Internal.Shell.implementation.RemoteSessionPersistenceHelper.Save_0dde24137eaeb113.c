/*
 * XREFs of ?SaveHostProcessDataToStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?SaveProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callees:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CorrelationId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?IsCapabilitySupported@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBW4LocalCapabilities@3456@@Z
 *     ?RemoteDesktopId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::SaveHostProcessDataToStorage(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper *a1,
        __int64 *a2,
        HKEY *a3)
{
  __int64 v5; // rcx
  const BYTE *lpData; // rax
  DWORD cbData; // edx
  LSTATUS v8; // eax
  __int64 v9; // r8
  const BYTE *v10; // rax
  DWORD v11; // edx
  LSTATUS v12; // eax
  __int64 v13; // r8
  LSTATUS v14; // eax
  __int64 v15; // r8
  __int64 v16; // r8
  const char *v17; // r9
  unsigned __int32 v18; // eax
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // r9
  const WCHAR *v28; // rax
  unsigned __int32 v29; // eax
  const WCHAR *v30; // rax
  unsigned __int32 v31; // eax
  const WCHAR *v32; // rax
  unsigned __int32 v33; // eax
  const WCHAR *v34; // rax
  unsigned __int32 v35; // eax
  __int64 v36; // r8
  __int64 v37; // r9
  const WCHAR *v38; // rax
  unsigned __int32 v39; // eax
  std::_Ref_count_base *v40; // rcx
  volatile signed __int32 *v41; // [rsp+30h] [rbp-68h] BYREF
  volatile signed __int32 *v42; // [rsp+38h] [rbp-60h] BYREF
  BYTE Data[4]; // [rsp+40h] [rbp-58h] BYREF
  BYTE v44[4]; // [rsp+44h] [rbp-54h] BYREF
  BYTE v45[4]; // [rsp+48h] [rbp-50h] BYREF
  BYTE v46[4]; // [rsp+4Ch] [rbp-4Ch] BYREF
  BYTE v47[8]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-40h] BYREF
  BYTE v49[8]; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v50; // [rsp+68h] [rbp-30h] BYREF
  __int128 v51; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v55; // [rsp+B8h] [rbp+20h] BYREF

  winrt::Windows::Internal::Shell::implementation::HostProcessData::RemoteDesktopId(*a2, (winrt::hstring *)&v41);
  winrt::Windows::Internal::Shell::implementation::HostProcessData::CorrelationId(*a2, (winrt::hstring *)&v42);
  v5 = *a2;
  *(_DWORD *)Data = *(_DWORD *)(*a2 + 24);
  *(_DWORD *)v44 = *(_BYTE *)(v5 + 28) != 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
    1u,
    3u);
  v50 = 0;
  v51 = 0LL;
  lpData = (const BYTE *)winrt::hstring::c_str((winrt::hstring *)&v41);
  v8 = RegSetValueExW(*a3, L"remoteDesktopId", 0, 1u, lpData, cbData);
  try
  {
    winrt::check_win32<unsigned long>(v8, &v50, v9);
    v50 = 0;
    v51 = 0LL;
    v10 = (const BYTE *)winrt::hstring::c_str((winrt::hstring *)&v42);
    v12 = RegSetValueExW(*a3, L"correlationId", 0, 1u, v10, v11);
    winrt::check_win32<unsigned long>(v12, &v50, v13);
    v50 = 0;
    v51 = 0LL;
    v14 = RegSetValueExW(*a3, L"cloudPCMode", 0, 4u, Data, 4u);
    winrt::check_win32<unsigned long>(v14, &v50, v15);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x88,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      v17);
    LOBYTE(v55) = 1;
    v48 = *(unsigned int *)*a2;
    winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteIdFromStorage(
      a1,
      &v48,
      (const struct winrt::hstring *)&v41,
      (bool *)&v55);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v42);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    v40 = (std::_Ref_count_base *)a2[1];
    goto LABEL_15;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes>::GetImpl'::`2'::impl,
    1u,
    v16,
    (__int64)v17);
  v18 = RegSetValueExW(*a3, L"supportBluetoothSettings", 0, 4u, v44, 4u);
  if ( v18 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      154LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v18);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
    1u,
    3u,
    v19);
  v55 = 1;
  *(_DWORD *)v45 = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                     (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v55,
                     v20,
                     v21);
  v55 = 2;
  *(_DWORD *)v46 = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                     (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v55,
                     v22,
                     v23);
  v55 = 4;
  *(_DWORD *)v47 = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                     (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v55,
                     v24,
                     v25);
  v55 = 3;
  LODWORD(v48) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                   (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                   (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v55,
                   v26,
                   v27);
  v28 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSoundSettings);
  v29 = RegSetValueExW(*a3, v28, 0, 4u, v45, 4u);
  if ( v29 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      169LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v29);
  }
  v30 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemDisplaySettings);
  v31 = RegSetValueExW(*a3, v30, 0, 4u, v46, 4u);
  if ( v31 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      171LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v31);
  }
  v32 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSettings);
  v33 = RegSetValueExW(*a3, v32, 0, 4u, v47, 4u);
  if ( v33 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      173LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v33);
  }
  v34 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemAccountSettings);
  v35 = RegSetValueExW(*a3, v34, 0, 4u, (const BYTE *)&v48, 4u);
  if ( v35 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      175LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v35);
  }
  v55 = 5;
  *(_DWORD *)v49 = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                     (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v55,
                     v36,
                     v37);
  v38 = winrt::hstring::c_str((winrt::hstring *)&c_supportBlendedDisplaySettings);
  v39 = RegSetValueExW(*a3, v38, 0, 4u, v49, 4u);
  if ( v39 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      180LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v39);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v42);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
  v40 = (std::_Ref_count_base *)a2[1];
LABEL_15:
  if ( v40 )
  {
    std::_Ref_count_base::_Decref(v40);
  }
}
