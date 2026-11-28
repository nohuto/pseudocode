/*
 * XREFs of _Init_thread_notify @ 0x18019D978
 * Callers:
 *     _Init_thread_abort @ 0x18019D870 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18019D8A8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180471320 )
    return qword_180471320(&unk_1804712E0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
