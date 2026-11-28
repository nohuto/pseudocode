/*
 * XREFs of ?Complete@?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperationWithProgress@UPackageDeploymentResult@Deployment@Management@Windows@Microsoft@winrt@@UPackageDeploymentProgress@23456@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x180129374
 * Callers:
 *     ??1?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperationWithProgress@UPackageDeploymentResult@Deployment@Management@Windows@Microsoft@winrt@@UPackageDeploymentProgress@23456@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@QEAA@XZ @ 0x1801283B4 (--1-$disconnect_aware_handler@$00U-$await_adapter@U-$IAsyncOperationWithProgress@UPackageDeploym.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationWithProgressCompletedHandler@UPackageDeploymentResult@Deployment@Management@Windows@Microsoft@winrt@@UPackageDeploymentProgress@23456@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperationWithProgress@UPackageDeploymentResult@Deployment@Management@Windows@Microsoft@winrt@@UPackageDeploymentProgress@23456@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHPEAXH@Z @ 0x18012AFC0 (-Invoke@-$delegate@U-$AsyncOperationWithProgressCompletedHandler@UPackageDeploymentResult@Deploy.c)
 * Callees:
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x1800DE170 (-resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U-$coroutine_handle@X@experimen.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult,winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress>,1>>::Complete(
        __int64 *a1)
{
  __int64 v2; // rcx
  char result; // al
  void (*v4)(void *, void *); // rbx

  v2 = a1[2];
  result = *(_BYTE *)(v2 + 24);
  *(_BYTE *)(v2 + 24) = 0;
  if ( result )
  {
    a1[3] = 0LL;
  }
  else
  {
    v4 = (void (*)(void *, void *))a1[3];
    a1[3] = 0LL;
    result = winrt::impl::resume_apartment(a1, v4, (void *)(a1[2] + 20));
    if ( !result )
      return (*(__int64 (__fastcall **)(void (*)(void *, void *)))v4)(v4);
  }
  return result;
}
