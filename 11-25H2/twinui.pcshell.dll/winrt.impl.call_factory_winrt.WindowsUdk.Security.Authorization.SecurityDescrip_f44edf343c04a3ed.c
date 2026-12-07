/*
 * XREFs of ??$call_factory@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDescriptorManagerStatics@2345@V_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@impl@winrt@@YA?A_P$$QEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@Z
 * Callers:
 *     ?EnsureLockWidgetCanvasRegistryPath@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$call@AEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@?$factory_cache_entry@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDescriptorManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::call_factory<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics,_lambda_854d82a1e74abb924a7f571a93c2e7c9_>(
        __int64 a1)
{
  unsigned int *v1; // r9
  _QWORD *v2; // r8
  unsigned int *v3; // rdx
  signed int v4; // eax
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h]
  signed int v7; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v8; // [rsp+78h] [rbp+20h]

  v8 = &qword_18095FC08;
  _InterlockedIncrement64(&qword_18095FC08);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics> )
  {
    v1 = *(unsigned int **)(a1 + 16);
    v2 = *(_QWORD **)(a1 + 8);
    v3 = *(unsigned int **)a1;
    v5 = 0;
    v6 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>
                                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>,
           *v3,
           *v2,
           *v1);
    winrt::check_hresult(&v7, v4, &v5);
    _InterlockedDecrement64(&qword_18095FC08);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095FC08);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>::call<_lambda_854d82a1e74abb924a7f571a93c2e7c9_ &>(
      a1,
      (unsigned int **)a1);
  }
}
