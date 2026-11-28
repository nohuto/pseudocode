/*
 * XREFs of _Init_thread_notify @ 0x180236F08
 * Callers:
 *     _Init_thread_abort @ 0x180236E00 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180743718 )
    return qword_180743718(&unk_1807436D8);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
