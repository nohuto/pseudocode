/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_@@CA@AEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@winrt@@@Z @ 0x180125860
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int *__fastcall _lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_::_lambda_invoker_cdecl_(
        const struct winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v4 = 0;
  v5 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return winrt::check_hresult(&v6, v2, (__int64)&v4);
}
