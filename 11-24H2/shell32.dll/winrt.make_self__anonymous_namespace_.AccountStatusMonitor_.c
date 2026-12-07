/*
 * XREFs of winrt::make_self__anonymous_namespace_::AccountStatusMonitor_
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _anonymous_namespace_::AccountStatusMonitor::AccountStatusMonitor
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make_self__anonymous_namespace_::AccountStatusMonitor_(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  v2 = operator new(0x40uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x40uLL);
    anonymous_namespace_::AccountStatusMonitor::AccountStatusMonitor((__int64)v3);
    *v3 = &off_18063A270;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
