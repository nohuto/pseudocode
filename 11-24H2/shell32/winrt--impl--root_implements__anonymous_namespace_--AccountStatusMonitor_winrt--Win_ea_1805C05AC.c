/*
 * XREFs of winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingGetRuntimeClassName @ 0x1805C05AC
 * Callers:
 *     winrt::impl::produce_base__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_void_::GetRuntimeClassName @ 0x1805C0000 (winrt--impl--produce_base__anonymous_namespace_--AccountStatusMonitor_winrt--Window_ea_1805C0000.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::NonDelegatingGetRuntimeClassName(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (__int64 *)(*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)a1 + 40LL))(a1, &v6);
  v4 = *v3;
  *v3 = 0LL;
  *a2 = v4;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  return 0LL;
}
