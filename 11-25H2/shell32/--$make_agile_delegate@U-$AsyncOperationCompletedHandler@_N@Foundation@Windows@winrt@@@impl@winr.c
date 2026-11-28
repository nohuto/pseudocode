/*
 * XREFs of ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z @ 0x18047C1D0
 * Callers:
 *     ?Completed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z @ 0x18047FB3C (-Completed@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Wind.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_RoGetAgileReference @ 0x1802347A9 (WINRT_IMPL_RoGetAgileReference.c)
 *     ??$?0V_lambda_0d865b96fce7c02641690f4c93be6806_@@@?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@QEAA@V_lambda_0d865b96fce7c02641690f4c93be6806_@@@Z @ 0x18047AAE8 (--$-0V_lambda_0d865b96fce7c02641690f4c93be6806_@@@-$AsyncOperationCompletedHandler@_N@Foundation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall winrt::impl::make_agile_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>>(
        __int64 *a1,
        IUnknown **a2)
{
  IUnknown *v4; // rcx
  IAgileReference *v5; // rax
  IAgileReference *v7; // [rsp+20h] [rbp-40h] BYREF
  IID v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-20h] BYREF
  IID riid; // [rsp+48h] [rbp-18h] BYREF

  v4 = *a2;
  if ( *a2
    && (v9 = 0LL,
        ((void (__fastcall *)(IUnknown *, __int64 *, __int64 *))v4->lpVtbl->QueryInterface)(
          v4,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v9),
        v9) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
    *a1 = (__int64)*a2;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a1);
  }
  else
  {
    riid = (IID)winrt::impl::guid_v<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>>;
    ppAgileReference = 0LL;
    WINRT_IMPL_RoGetAgileReference(AGILEREFERENCE_DEFAULT, &riid, *a2, &ppAgileReference);
    v5 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      v7 = v5;
      v8 = riid;
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>::AsyncOperationCompletedHandler<bool>(
        a1,
        (__int64)&v7);
    }
    else
    {
      *a1 = (__int64)*a2;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a1);
    }
    if ( ppAgileReference )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&ppAgileReference);
  }
  return a1;
}
