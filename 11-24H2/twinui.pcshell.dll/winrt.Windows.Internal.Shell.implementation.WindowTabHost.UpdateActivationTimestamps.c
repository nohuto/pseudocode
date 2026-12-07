/*
 * XREFs of ?UpdateActivationTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@0@Z
 * Callers:
 *     ?ActivateTabAndUpdateTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AUWindowTabView@3UI@456@_KAEBU738456@@Z
 *     ?OnApplicationViewChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::DelayedUpdateActivationTimestamp$_ResumeCoro$1
 * Callees:
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?TaskGroupDataSource@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapter@UTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateLastActivatedTime@CClassicWindowManager@@UEAAJPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateActivationTimestamps(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        HWND a2,
        HWND a3)
{
  CClassicWindowManager *v5; // rcx
  __int64 (__fastcall *v6)(CClassicWindowManager *, HWND); // rax
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 v9; // r8
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 *); // rbx
  signed int v11; // eax
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+30h] [rbp-20h] BYREF
  __int128 v15; // [rsp+38h] [rbp-18h]
  void (__fastcall ***v16)(_QWORD, __int64 *, __int64 *); // [rsp+70h] [rbp+20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+28h] BYREF
  _FILETIME v18; // [rsp+88h] [rbp+38h] BYREF

  v5 = (CClassicWindowManager *)*((_QWORD *)this + 19);
  v6 = *(__int64 (__fastcall **)(CClassicWindowManager *, HWND))(*(_QWORD *)v5 + 48LL);
  if ( v6 == CClassicWindowManager::UpdateLastActivatedTime )
  {
    CClassicWindowManager::UpdateLastActivatedTime(v5, a2);
  }
  else
  {
    v6(v5, a2);
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v18 = 0LL;
  do
  {
    _mm_pause();
    GetSystemTimeAsFileTime(&v18);
  }
  while ( v18.dwLowDateTime == SystemTimeAsFileTime.dwLowDateTime
       && v18.dwHighDateTime == SystemTimeAsFileTime.dwHighDateTime );
  (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 19) + 48LL))(*((_QWORD *)this + 19), a3);
  v7 = *((_QWORD *)this + 75);
  if ( v7 )
  {
    v16 = 0LL;
    v14 = 0;
    v15 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 72LL))(v7, (unsigned int)a3, &v16);
    if ( v8 < 0 )
    {
      winrt::throw_hresult(v8, &v14, v9);
    }
    v10 = v16;
    v12 = v16;
    v16 = 0LL;
    if ( winrt::Windows::Foundation::operator!=(&v12, &v16)
      && winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults((__int64 *)&v12) )
    {
      winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapter<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter>::TaskGroupDataSource(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 76,
        &v13);
      v14 = 0;
      v15 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, void (__fastcall ***)(_QWORD, __int64 *, __int64 *)))(*(_QWORD *)v13 + 64LL))(
              v13,
              v10);
      winrt::check_hresult((signed int *)&v16, v11, &v14);
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
    }
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v12);
    }
  }
}
