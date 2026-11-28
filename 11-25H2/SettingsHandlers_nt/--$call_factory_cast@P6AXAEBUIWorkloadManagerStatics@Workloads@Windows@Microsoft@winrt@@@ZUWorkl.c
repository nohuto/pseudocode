/*
 * XREFs of ??$call_factory_cast@P6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@winrt@@@ZUWorkloadManager@2345@U12345@V_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_@@@impl@winrt@@YA?A_P$$QEAV_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_@@@Z @ 0x1801272F4
 * Callers:
 *     ??R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ @ 0x180128CB0 (--R_lambda_dd3136b8b892ec3820c6f3295e040167_@@QEBA@XZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$call@P6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@winrt@@@Z@?$factory_cache_entry@UWorkloadManager@Workloads@Windows@Microsoft@winrt@@UIWorkloadManagerStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@2@@Z@Z @ 0x180126FD8 (--$call@P6AXAEBUIWorkloadManagerStatics@Workloads@Windows@Microsoft@winrt@@@Z@-$factory_cache_en.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void winrt::impl::call_factory_cast<void (*)(winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics const &),winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics,_lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_>()
{
  int v0; // eax
  int v1; // [rsp+20h] [rbp-28h] BYREF
  __int128 v2; // [rsp+28h] [rbp-20h]
  int *(__fastcall *v3)(const struct winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics *); // [rsp+58h] [rbp+10h] BYREF
  int v4; // [rsp+60h] [rbp+18h] BYREF

  _InterlockedIncrement64(&qword_18042D2E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics> )
  {
    v1 = 0;
    v2 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics>
                                            + 56LL))(winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics>);
    winrt::check_hresult(&v4, v0, (__int64)&v1);
    _InterlockedDecrement64(&qword_18042D2E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18042D2E8);
    v3 = _lambda_9c7b9a15a6c0fa0ef4a186a43afb0906_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Microsoft::Windows::Workloads::WorkloadManager,winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics>::call<void (*)(winrt::Microsoft::Windows::Workloads::IWorkloadManagerStatics const &)>(
      0LL,
      (void (__fastcall **)(__int64 *))&v3);
  }
}
