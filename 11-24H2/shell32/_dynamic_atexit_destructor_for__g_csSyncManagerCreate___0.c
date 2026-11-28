/*
 * XREFs of _dynamic_atexit_destructor_for__g_csSyncManagerCreate___0 @ 0x1801EAEF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void dynamic_atexit_destructor_for__g_csSyncManagerCreate___0()
{
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  fPending = 0;
  if ( __std_init_once_begin_initialize(&stru_18074B088, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&Parameter);
  byte_18074B090 = 1;
}
