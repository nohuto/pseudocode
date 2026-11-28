/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_ @ 0x1805B7C88
 * Callers:
 *     __anonymous_namespace_::GetIsAadAccountAttached_::_1_::dtor$2 @ 0x1805F5457 (__anonymous_namespace_--GetIsAadAccountAttached_--_1_--dtor$2.c)
 * Callees:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x1805C2F5C (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--unconditional_release_ref.c)
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref();
  return result;
}
