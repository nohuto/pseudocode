/*
 * XREFs of ??$call@AEAV_lambda_06ad3909e536a51ee0f1eb0ad05e39fd_@@@?$factory_cache_entry@USnapLayoutEventArgs@TaskGroups@Shell@Internal@Windows@winrt@@UISnapLayoutEventArgsFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_06ad3909e536a51ee0f1eb0ad05e39fd_@@@Z
 * Callers:
 *     ?OnGuidedSnapAssistCompletedEvent@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@AEAAXAEBUIGuidedSnapAssistController@WindowSnapping@4567@AEBUGuidedSnapAssistCompletedArgs@94567@@Z
 * Callees:
 *     ??$get_activation_factory@UISnapLayoutEventArgsFactory@TaskGroups@Shell@Internal@Windows@winrt@@@winrt@@YA?AUISnapLayoutEventArgsFactory@TaskGroups@Shell@Internal@Windows@0@AEBUhstring@param@0@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_06ad3909e536a51ee0f1eb0ad05e39fd_@@QEBA@AEBUISnapLayoutEventArgsFactory@TaskGroups@Shell@Internal@Windows@winrt@@@Z
 *     ?CreateInstance@?$consume_Windows_Internal_Shell_TaskGroups_ISnapLayoutEventArgsFactory@UISnapLayoutEventArgsFactory@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4SnapLayoutOperation@TaskGroups@Shell@Internal@Windows@3@U?$array_view@$$CBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Shell::TaskGroups::SnapLayoutEventArgs,winrt::Windows::Internal::Shell::TaskGroups::ISnapLayoutEventArgsFactory>::call<_lambda_06ad3909e536a51ee0f1eb0ad05e39fd_ &>(
        _QWORD **a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD **v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *, __int64 *); // rax
  __int64 v8[3]; // [rsp+28h] [rbp-48h] BYREF
  __m128i v9; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v10; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v11[4]; // [rsp+58h] [rbp-18h] BYREF
  const wchar_t *v12; // [rsp+68h] [rbp-8h]
  _QWORD **v13; // [rsp+90h] [rbp+20h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+38h] BYREF

  v13 = a1;
  if ( aWindowsInterna_7[53] )
  {
    abort();
  }
  v11[0] = 1;
  v11[1] = 53;
  v12 = L"Windows.Internal.Shell.TaskGroups.SnapLayoutEventArgs";
  v10 = v11;
  winrt::get_activation_factory<winrt::Windows::Internal::Shell::TaskGroups::ISnapLayoutEventArgsFactory>(
    &v13,
    (__int64 *)&v10);
  v5 = v13;
  if ( !v13 )
  {
    goto LABEL_11;
  }
  v14 = 0LL;
  v6 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))**v13;
  if ( v6 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v13,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v14);
  }
  else
  {
    v6((__int64)v13, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v14);
  }
  v8[0] = v14;
  if ( v14 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v8);
    v8[1] = (__int64)&qword_180948778;
    _InterlockedIncrement64(&qword_180948778);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::TaskGroups::SnapLayoutEventArgs,winrt::Windows::Internal::Shell::TaskGroups::ISnapLayoutEventArgsFactory>,
            (signed __int64)v13,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180948780);
    }
    _lambda_06ad3909e536a51ee0f1eb0ad05e39fd_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::TaskGroups::SnapLayoutEventArgs,winrt::Windows::Internal::Shell::TaskGroups::ISnapLayoutEventArgsFactory>);
    _InterlockedDecrement64(&qword_180948778);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  }
  else
  {
LABEL_11:
    v9 = *(__m128i *)*(_QWORD *)(a3 + 8);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ISnapLayoutEventArgsFactory<winrt::Windows::Internal::Shell::TaskGroups::ISnapLayoutEventArgsFactory>::CreateInstance(
      (__int64 *)&v13,
      a2,
      *(unsigned int **)a3,
      &v9);
    if ( v5 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
    }
  }
  return a2;
}
