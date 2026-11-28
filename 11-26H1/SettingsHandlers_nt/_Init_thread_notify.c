/*
 * XREFs of _Init_thread_notify @ 0x1800114A0
 * Callers:
 *     _Init_thread_abort @ 0x180011390 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x1800113CC (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_1803A07F8 )
    return qword_1803A07F8(&unk_1803A07B8);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
