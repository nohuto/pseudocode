/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference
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
    {
      return (*(__int64 (__fastcall **)(_QWORD *))(*v1 + 8LL))(v1);
    }
  }
  return result;
}
