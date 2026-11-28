/*
 * XREFs of _GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl___0 @ 0x18060DB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl___0()
{
  void *v0; // rcx

  v0 = qword_180765EC8;
  qword_180765EC8 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
