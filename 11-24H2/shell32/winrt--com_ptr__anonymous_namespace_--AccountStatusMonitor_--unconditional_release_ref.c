/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x1805C2F5C
 * Callers:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_ @ 0x1805B7C88 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--_com_ptr__anonymous_namespace_--Acc.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_ @ 0x1805B7FA4 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--operator_.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805BF7DC (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference @ 0x180130E44 (winrt--impl--root_implements__anonymous_namespace_--AccountStatusMonitor_winrt--Windows--Foundat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  result = winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference((__int64)v1);
  if ( !(_DWORD)result )
  {
    v1[1] = 1LL;
    if ( v1 )
      return (*(__int64 (__fastcall **)(_QWORD *))(*v1 + 8LL))(v1);
  }
  return result;
}
