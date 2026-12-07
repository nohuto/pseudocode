/*
 * XREFs of ?TryGetInstallStatus@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AUMeetAndChatInstallStatus@3456@XZ
 * Callers:
 *     ?TryGetInstallStatus@?$produce@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatManager@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??$create_and_initialize@UMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@winrt@@W4AsyncStatus@Foundation@56@AEAUMeetAndChatInstallProgress@MeetAndChat@3456@AEAUMeetAndChatInstallResult@MeetAndChat@3456@@impl@winrt@@YAPEAUMeetAndChatInstallStatus@implementation@Shell@Internal@Windows@1@$$QEAW4AsyncStatus@Foundation@61@AEAUMeetAndChatInstallProgress@MeetAndChat@4561@AEAUMeetAndChatInstallResult@MeetAndChat@4561@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::TryGetInstallStatus(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rax
  __int64 **v7; // rdx
  __int64 v8; // rax
  char v9; // bl
  char v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v12; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+18h] BYREF

  v12 = a2;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, (RTL_SRWLOCK *)(a1 + 112));
  if ( *(_QWORD *)(a1 + 264) )
  {
    LODWORD(v12) = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
                     (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 264),
                     v4,
                     v5);
    v6 = winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::implementation::MeetAndChatInstallStatus,enum winrt::Windows::Foundation::AsyncStatus,winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress &,winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult &>(
           (__int64)&v12,
           a1 + 240,
           (_QWORD *)(a1 + 256));
    v7 = (__int64 **)&v11;
    v8 = (unsigned __int64)(v6 + 16) & -(__int64)(v6 != 0LL);
    v9 = 13;
  }
  else
  {
    v7 = &v12;
    v8 = 0LL;
    v9 = 6;
  }
  *v7 = 0LL;
  *a2 = v8;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  }
  if ( (v9 & 1) != 0 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  return a2;
}
