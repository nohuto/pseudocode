/*
 * XREFs of ?clear@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXXZ
 * Callers:
 *     ?Close@LightDismissWatcher@@QEAAXXZ
 * Callees:
 *     ??4?$com_ptr@U?$event_array@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UPoint@234@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     ReleaseSRWLockExclusive_0
 */

void __fastcall winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::clear(
        RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rax
  __int64 v4; // [rsp+40h] [rbp+20h] BYREF
  PVOID v5; // [rsp+48h] [rbp+28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+30h] BYREF

  v6 = 0LL;
  v1 = a1 + 2;
  _Platform_AcquireSRWLockExclusive(a1 + 2);
  if ( a1->Ptr )
  {
    _Platform_AcquireSRWLockExclusive(a1 + 1);
    Ptr = a1->Ptr;
    a1->Ptr = 0LL;
    v4 = 0LL;
    v5 = Ptr;
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>>::operator=(
      (__int64 *)a1,
      &v4);
    if ( v4 )
    {
      winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(&v4);
    }
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::Point>>>::operator=(
      &v6,
      (__int64 *)&v5);
    if ( v5 )
    {
      winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref((__int64 *)&v5);
    }
    ReleaseSRWLockExclusive_0(a1 + 1);
    ReleaseSRWLockExclusive_0(v1);
    if ( v6 )
    {
      winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(&v6);
    }
  }
  else
  {
    ReleaseSRWLockExclusive_0(v1);
  }
}
