/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x1805D97DC
 * Callers:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_ @ 0x1805CE530 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--_com_ptr__anonymous_namespace_--Acc.c)
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_ @ 0x1805CE84C (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--operator_.c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805D608C (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference @ 0x18012AC48 (winrt--impl--root_implements__anonymous_namespace_--AccountStatusMonitor_winrt--Windows--Foundat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
