/*
 * XREFs of ?Cancel@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x1800DDE0C
 * Callers:
 *     ?Cancel@?$produce@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ @ 0x1800DDDE0 (-Cancel@-$produce@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UPackageVolume@Deployment@.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18000DD21 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18000DDDC (ReleaseSRWLockExclusive_0.c)
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z @ 0x1800DAF40 (--$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA-AVexception_ptr@0@Uhresult_canceled@winr.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1800DC4C0 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800DD34C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?cancel@cancellable_promise@winrt@@QEAAXXZ @ 0x1800E3DC8 (-cancel@cancellable_promise@winrt@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::LockScreenWidgetSetting *,winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::Cancel(
        __int64 a1)
{
  __int64 v2; // rbx
  const void *v3; // rax
  _BYTE v4[16]; // [rsp+20h] [rbp-48h] BYREF
  int v5; // [rsp+30h] [rbp-38h]
  __int128 v6; // [rsp+38h] [rbp-30h]
  _BYTE v7[24]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  if ( !*(_DWORD *)(a1 + 96) )
  {
    *(_DWORD *)(a1 + 96) = 2;
    v5 = 0;
    v6 = 0LL;
    winrt::hresult_error::hresult_error((__int64)v7, (unsigned int)winrt::impl::error_canceled);
    v3 = (const void *)std::make_exception_ptr<winrt::hresult_canceled>((__int64)v4, (winrt::hresult_error *)v7);
    __ExceptionPtrAssign((void *)(a1 + 56), v3);
    __ExceptionPtrDestroy(v4);
    winrt::Windows::Foundation::IUnknown::operator=(&v8, (__int64 *)(a1 + 88));
    v2 = v8;
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 72));
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  winrt::cancellable_promise::cancel((winrt::cancellable_promise *)(a1 + 32));
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v8);
}
