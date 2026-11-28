/*
 * XREFs of ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@1@AEBU2341@@Z @ 0x1801A58AC
 * Callers:
 *     ?Completed@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXAEBU?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x1801B2054 (-Completed@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UPackageVolume@Dep.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     WINRT_IMPL_RoGetAgileReference @ 0x18005F05A (WINRT_IMPL_RoGetAgileReference.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180140AD0 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0V_lambda_cb405863ffd7e03e090e82fb11a9bd81_@@@?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_cb405863ffd7e03e090e82fb11a9bd81_@@@Z @ 0x1801A04F8 (--$-0V_lambda_cb405863ffd7e03e090e82fb11a9bd81_@@@-$AsyncOperationCompletedHandler@UPackageVolum.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 *__fastcall winrt::impl::make_agile_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Management::Deployment::PackageVolume>>(
        __int64 *a1,
        IUnknown **a2)
{
  IUnknown *v4; // rcx
  IAgileReference *v5; // rax
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-40h] BYREF
  IAgileReference *v8; // [rsp+28h] [rbp-38h] BYREF
  IID v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  IID riid; // [rsp+48h] [rbp-18h] BYREF

  v4 = *a2;
  if ( *a2
    && (v10 = 0LL,
        ((void (__fastcall *)(IUnknown *, __int64 *, __int64 *))v4->QueryInterface)(
          v4,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v10),
        v10) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v10);
    *a1 = (__int64)*a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1);
  }
  else
  {
    riid = (IID)winrt::impl::guid_v<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Management::Deployment::PackageVolume>>;
    ppAgileReference = 0LL;
    WINRT_IMPL_RoGetAgileReference(AGILEREFERENCE_DEFAULT, &riid, *a2, &ppAgileReference);
    v5 = ppAgileReference;
    if ( ppAgileReference )
    {
      ppAgileReference = 0LL;
      v8 = v5;
      v9 = riid;
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Management::Deployment::PackageVolume>::AsyncOperationCompletedHandler<winrt::Windows::Management::Deployment::PackageVolume>(
        a1,
        (__int64)&v8);
    }
    else
    {
      *a1 = (__int64)*a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1);
    }
    if ( ppAgileReference )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&ppAgileReference);
  }
  return a1;
}
