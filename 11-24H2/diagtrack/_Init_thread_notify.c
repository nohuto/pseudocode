/*
 * XREFs of _Init_thread_notify @ 0x18019DAD8
 * Callers:
 *     _Init_thread_abort @ 0x18019D9D0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x18019DA08 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_180473320 )
    return qword_180473320(&unk_1804732E0);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
