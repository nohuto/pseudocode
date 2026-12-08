/*
 * XREFs of ?callback@?$cancellation_token@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@impl@winrt@@QEBAX$$QEAU?$delegate@$$V@3@@Z
 * Callers:
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::cancellation_token<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>,PinConsentPromptContent const &>::promise_type>::callback(
        RTL_SRWLOCK **a1,
        __int64 *a2)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v4; // rbx

  v3 = *a1;
  v4 = *a1 + 9;
  _Platform_AcquireSRWLockExclusive(v4);
  if ( LODWORD(v3[12].Ptr) == 2 )
  {
    ReleaseSRWLockExclusive_0(v4);
    if ( *a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 24LL))(*a2);
    }
  }
  else
  {
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v3 + 11, (struct IUnknown *)a2);
    ReleaseSRWLockExclusive_0(v4);
  }
}
