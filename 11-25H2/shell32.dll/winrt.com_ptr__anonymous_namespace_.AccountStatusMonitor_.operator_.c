/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref
 */

_QWORD **__fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::operator_(_QWORD **a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  if ( a1 != a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref(a1);
    }
    v4 = (_QWORD *)*a2;
    *a2 = 0LL;
    *a1 = v4;
  }
  return a1;
}
