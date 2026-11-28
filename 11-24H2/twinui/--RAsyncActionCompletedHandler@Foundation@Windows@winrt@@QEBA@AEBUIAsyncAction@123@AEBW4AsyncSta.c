/*
 * XREFs of ??RAsyncActionCompletedHandler@Foundation@Windows@winrt@@QEBA@AEBUIAsyncAction@123@AEBW4AsyncStatus@123@@Z @ 0x1803213E4
 * Callers:
 *     ??$invoke@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@4@W4AsyncStatus@234@@impl@winrt@@YA_NAEBU?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@AEBU?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@01@AEBW4AsyncStatus@341@@Z @ 0x18031F9FC (--$invoke@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Found.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@V_lambda_9c8b20db8eb808b06263938b63690377_@@@impl@winrt@@UEAAHPEAXH@Z @ 0x180327530 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winr.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020C76C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall winrt::Windows::Foundation::AsyncActionCompletedHandler::operator()(
        __int64 **a1,
        __int64 *a2,
        unsigned int *a3)
{
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  int v7; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *a3;
  v5 = *a2;
  v9 = 0;
  v6 = *v3;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v6 + 24))(v3, v5, v4);
  return winrt::check_hresult(&v11, v7, (__int64)&v9);
}
