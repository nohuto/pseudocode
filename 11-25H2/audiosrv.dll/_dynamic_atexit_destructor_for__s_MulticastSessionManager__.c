/*
 * XREFs of _dynamic_atexit_destructor_for__s_MulticastSessionManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCMulticastSessionManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall dynamic_atexit_destructor_for__s_MulticastSessionManager__(__int64 a1, volatile int *a2)
{
  return wil::com_ptr_t<CMulticastSessionManager,wil::err_returncode_policy>::~com_ptr_t<CMulticastSessionManager,wil::err_returncode_policy>(
           (__int64 *)&s_MulticastSessionManager,
           a2);
}
