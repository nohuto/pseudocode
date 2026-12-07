/*
 * XREFs of ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z
 * Callers:
 *     ?Completed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUGamingPostureController@implementation@Posture@GamingExperiences@Internal@34@UUri@234@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z
 *     ?Completed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUTabProxyWindow@implementation@Shell@Internal@34@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z
 *     ?Completed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z
 *     ?Completed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@U?$weak_ref@ULightDismissWatcher@@@4@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z
 * Callees:
 *     ??$?0V_lambda_0d865b96fce7c02641690f4c93be6806_@@@?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@QEAA@V_lambda_0d865b96fce7c02641690f4c93be6806_@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_RoGetAgileReference
 */

winrt::impl::implements_delegate_base **__fastcall winrt::impl::make_agile_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>>(
        winrt::impl::implements_delegate_base **this,
        IUnknown **a2)
{
  IUnknown *v4; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  IAgileReference *v7; // rax
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  IAgileReference *v10; // [rsp+30h] [rbp-30h] BYREF
  IID v11; // [rsp+38h] [rbp-28h]
  IID riid; // [rsp+48h] [rbp-18h] BYREF

  v4 = *a2;
  if ( !*a2 )
  {
    goto LABEL_8;
  }
  v9 = 0LL;
  QueryInterface = v4->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v4,
      &winrt::impl::guid_v<IAgileObject>,
      &v9);
  }
  else
  {
    ((void (__fastcall *)(IUnknown *, __int64 *, __int64 *))QueryInterface)(v4, &winrt::impl::guid_v<IAgileObject>, &v9);
  }
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
    *this = (winrt::impl::implements_delegate_base *)*a2;
    winrt::Windows::Foundation::IUnknown::add_ref(this);
  }
  else
  {
LABEL_8:
    riid = (IID)winrt::impl::guid_v<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>>;
    ppAgileReference = 0LL;
    WINRT_IMPL_RoGetAgileReference(AGILEREFERENCE_DEFAULT, &riid, *a2, &ppAgileReference);
    v7 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      v10 = v7;
      v11 = riid;
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>::AsyncOperationCompletedHandler<bool>(
        this,
        (__int64)&v10);
    }
    else
    {
      *this = (winrt::impl::implements_delegate_base *)*a2;
      winrt::Windows::Foundation::IUnknown::add_ref(this);
    }
    if ( ppAgileReference )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&ppAgileReference);
    }
  }
  return this;
}
