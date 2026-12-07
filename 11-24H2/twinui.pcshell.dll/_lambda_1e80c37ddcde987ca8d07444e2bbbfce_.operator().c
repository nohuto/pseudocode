/*
 * XREFs of _lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_1e80c37ddcde987ca8d07444e2bbbfce___::Invoke
 * Callees:
 *     ?InternalShowFlyout@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4ShowFlags@1@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()(__int64 *a1, RTL_SRWLOCK *a2)
{
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // rdi
  RTL_SRWLOCK *v6; // rsi
  RTL_SRWLOCK *v7; // rdi
  __int64 *v8; // rsi
  char v9; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v3 = *a1;
  if ( v3 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *, RTL_SRWLOCK **))(*(_QWORD *)v3 + 24LL))(
      v3,
      &winrt::impl::guid_v<IInspectable>,
      &v10);
    v4 = 0LL;
    if ( v10 )
    {
      v4 = v10 - 2;
    }
    v5 = v4;
    v6 = v4;
  }
  else
  {
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
  }
  v10 = v4;
  if ( v5 )
  {
    v7 = v5 + 22;
    AcquireSRWLockExclusive(v7);
    v8 = (__int64 *)&v6[7];
    if ( *v8 )
    {
      if ( v8 != (__int64 *)&v9 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v8);
        *v8 = 0LL;
      }
      SnapFlyoutHost::InternalShowFlyout((__int64)v4, (HWND)a1[1], *((_DWORD *)a1 + 4));
    }
    if ( v7 )
    {
      ReleaseSRWLockExclusive(v7);
    }
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref((_QWORD **)&v10);
  }
}
