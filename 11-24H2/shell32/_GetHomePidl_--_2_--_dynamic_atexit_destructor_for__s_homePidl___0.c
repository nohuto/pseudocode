/*
 * XREFs of _GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl___0 @ 0x1805F6230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl___0()
{
  void *v0; // rcx

  v0 = qword_18074A9F8;
  qword_18074A9F8 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
