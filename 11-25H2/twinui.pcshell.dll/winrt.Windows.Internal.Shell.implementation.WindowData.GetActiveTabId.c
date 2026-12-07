/*
 * XREFs of ?GetActiveTabId@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUguid@6@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::DelayedUpdateActivationTimestamp$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?at@?$unordered_map@Uguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@9@V?$allocator@U?$pair@$$CBUguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@@std@@@9@@std@@QEAAAEAUWindowTabView@Shell@UI@Internal@Windows@winrt@@AEBUguid@8@@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall winrt::Windows::Internal::Shell::implementation::WindowData::GetActiveTabId(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rbx
  signed int v5; // eax
  __int64 v6; // r8
  _QWORD *v7; // r14
  __int64 *v8; // rax
  __int64 v9; // rcx
  signed int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rax
  char v13; // cl
  signed int v15; // eax
  __int64 v16; // r8
  __int64 v17; // [rsp+20h] [rbp-29h] BYREF
  __int64 v18; // [rsp+28h] [rbp-21h]
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-11h] BYREF
  __int128 v21; // [rsp+40h] [rbp-9h]
  __int64 v22; // [rsp+50h] [rbp+7h]
  __int128 v23; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp+1Fh] BYREF

  LODWORD(v18) = 0;
  AcquireSRWLockShared((PSRWLOCK)a1);
  v19 = (RTL_SRWLOCK *)a1;
  winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
    (__int64 *)(a1 + 16),
    &v17);
  if ( *(_QWORD *)(a1 + 184) )
  {
    v22 = 0LL;
    LODWORD(v18) = 1;
    v4 = v17;
    if ( !v17 )
    {
      goto LABEL_8;
    }
    v23 = 0LL;
    v20 = 0;
    v21 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 48LL))(v17, &v23);
    if ( v5 < 0 )
    {
      winrt::throw_hresult(v5, &v20, v6);
    }
    v7 = (_QWORD *)(a1 + 152);
    v8 = std::unordered_map<winrt::guid,winrt::Windows::Internal::UI::Shell::WindowTabView>::at(
           (_QWORD *)(a1 + 88),
           *(_QWORD **)(*(_QWORD *)(a1 + 160) + 8 * (*(_QWORD *)(a1 + 176) & (*(_QWORD *)(a1 + 168) - 1LL))));
    *(_OWORD *)v24 = 0LL;
    v9 = *v8;
    v20 = 0;
    v21 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 48LL))(v9, v24);
    if ( v10 < 0 )
    {
      winrt::throw_hresult(v10, &v20, v11);
    }
    v12 = *(_QWORD *)v24 - v23;
    if ( *(_QWORD *)v24 == (_QWORD)v23 )
    {
      v12 = *(_QWORD *)&v24[8] - *((_QWORD *)&v23 + 1);
    }
    if ( v12 )
    {
      v13 = 0;
    }
    else
    {
LABEL_8:
      v13 = 1;
      v7 = (_QWORD *)(a1 + 152);
    }
    if ( !v13 )
    {
      winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
        &v17,
        a2);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
      return a2;
    }
    *a2 = *(_OWORD *)*(_QWORD *)(v7[1] + 8 * (v7[3] & (v7[2] - 1LL)));
  }
  else
  {
    v18 = 0LL;
    v4 = v17;
    v23 = 0LL;
    if ( v17 )
    {
      *(_DWORD *)v24 = 0;
      *(_OWORD *)&v24[8] = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v17 + 48LL))(v17, &v23);
      if ( v15 < 0 )
      {
        winrt::throw_hresult(v15, (unsigned int *)v24, v16);
      }
    }
    *a2 = v23;
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
  }
  ReleaseSRWLockShared((PSRWLOCK)a1);
  return a2;
}
