/*
 * XREFs of ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@AEBU2341@@Z @ 0x18031EAA8
 * Callers:
 *     ?Completed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEBU?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@3@@Z @ 0x180321560 (-Completed@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UIrisCreative@Iris.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F44A4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     WINRT_IMPL_RoGetAgileReference @ 0x1801123F9 (WINRT_IMPL_RoGetAgileReference.c)
 *     ??$?0V_lambda_9c8b20db8eb808b06263938b63690377_@@@?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_9c8b20db8eb808b06263938b63690377_@@@Z @ 0x18031C75C (--$-0V_lambda_9c8b20db8eb808b06263938b63690377_@@@-$AsyncOperationCompletedHandler@UIrisCreative.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall winrt::impl::make_agile_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisCreative>>(
        __int64 *a1,
        IUnknown **a2)
{
  IUnknown *v4; // rcx
  IAgileReference *v5; // rax
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  IAgileReference *v9; // [rsp+30h] [rbp-30h] BYREF
  IID v10; // [rsp+38h] [rbp-28h]
  IID riid; // [rsp+48h] [rbp-18h] BYREF

  v4 = *a2;
  if ( *a2
    && (v8 = 0LL,
        ((void (__fastcall *)(IUnknown *, __int64 *, __int64 *))v4->QueryInterface)(
          v4,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v8),
        v8) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
    *a1 = (__int64)*a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  }
  else
  {
    riid = (IID)winrt::impl::guid_v<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisCreative>>;
    ppAgileReference = 0LL;
    WINRT_IMPL_RoGetAgileReference(AGILEREFERENCE_DEFAULT, &riid, *a2, &ppAgileReference);
    v5 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      v9 = v5;
      v10 = riid;
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisCreative>::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisCreative>(
        a1,
        (__int64)&v9);
    }
    else
    {
      *a1 = (__int64)*a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
    }
    if ( ppAgileReference )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&ppAgileReference);
  }
  return a1;
}
