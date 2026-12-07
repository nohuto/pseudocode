/*
 * XREFs of ?TryLaunchWithRegisteredAumidAndSnapId@SnapLauncher@@YA_NAEBUhstring@winrt@@0H@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$heap_implements@VSnapWindowProvider@SnapLauncher@@@impl@winrt@@QEAA@H@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SnapLauncher::TryLaunchWithRegisteredAumidAndSnapId(
        SnapLauncher *this,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  unsigned int v3; // esi
  const WCHAR *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  signed int v9; // eax
  bool v10; // di
  IUnknown *punk; // [rsp+38h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-51h] BYREF
  HINSTANCE v13; // [rsp+48h] [rbp-49h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // [rsp+50h] [rbp-41h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-39h] BYREF
  __int128 v16; // [rsp+60h] [rbp-31h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+78h] [rbp-19h] BYREF
  void *v18; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = (unsigned int)a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
  punk = 0LL;
  v6 = winrt::hstring::c_str(this);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         v6,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&punk) < 0 )
  {
LABEL_5:
    if ( punk )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&punk);
    }
    return 0;
  }
  v18 = operator new(56LL);
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::heap_implements<SnapLauncher::SnapWindowProvider>(
                                                           (__int64)v18,
                                                           v3);
  v14 = v7;
  ppidl = 0LL;
  if ( SHGetIDListFromObject(punk, &ppidl) < 0 )
  {
    if ( v7 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v14);
    }
    goto LABEL_5;
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.fMask = 134217996;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = ppidl;
  pExecInfo.lpParameters = winrt::hstring::c_str(a2);
  if ( v7 )
  {
    v13 = 0LL;
    v15 = 0;
    v16 = 0LL;
    v9 = (**v7)(v7, &winrt::impl::guid_v<IServiceProvider>, &v13);
    winrt::check_hresult((signed int *)&v18, v9, &v15);
    v18 = v13;
    pExecInfo.hInstApp = v13;
    if ( v13 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v18);
    }
  }
  else
  {
    pExecInfo.hInstApp = 0LL;
  }
  v10 = ShellExecuteExW(&pExecInfo);
  CoTaskMemFree(ppidl);
  if ( v7 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v14);
  }
  if ( punk )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&punk);
  }
  return v10;
}
