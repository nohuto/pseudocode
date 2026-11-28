/*
 * XREFs of _dynamic_atexit_destructor_for__g_csSyncManagerCreate___0 @ 0x1801E96B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void dynamic_atexit_destructor_for__g_csSyncManagerCreate___0()
{
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  fPending = 0;
  if ( __std_init_once_begin_initialize(&stru_1807665A0, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&Parameter);
  byte_1807665A8 = 1;
}
