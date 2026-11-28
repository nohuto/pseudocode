/*
 * XREFs of _Init_thread_notify @ 0x180112BB8
 * Callers:
 *     _Init_thread_abort @ 0x180112AB0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1804CE490 )
    return qword_1804CE490(&unk_1804CE450);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
