/*
 * XREFs of _Init_thread_notify @ 0x180061068
 * Callers:
 *     _Init_thread_abort @ 0x180060F60 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x180060F98 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_18042BDB0 )
    return qword_18042BDB0(&unk_18042BD70);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
