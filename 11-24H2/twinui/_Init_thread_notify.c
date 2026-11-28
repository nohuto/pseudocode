/*
 * XREFs of _Init_thread_notify @ 0x180112E98
 * Callers:
 *     _Init_thread_abort @ 0x180112D90 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1804CD490 )
    return qword_1804CD490(&unk_1804CD450);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
