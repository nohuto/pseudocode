/*
 * XREFs of winrt::make_self__anonymous_namespace_::AccountStatusMonitor_ @ 0x1805B76E4
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805BF7DC (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _anonymous_namespace_::AccountStatusMonitor::AccountStatusMonitor @ 0x1805B7A9C (_anonymous_namespace_--AccountStatusMonitor--AccountStatusMonitor.c)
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
    anonymous_namespace_::AccountStatusMonitor::AccountStatusMonitor(v3);
    *v3 = &off_18063A270;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
