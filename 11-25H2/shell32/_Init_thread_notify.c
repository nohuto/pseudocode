/*
 * XREFs of _Init_thread_notify @ 0x1802337B8
 * Callers:
 *     _Init_thread_abort @ 0x1802336B0 (_Init_thread_abort.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

int Init_thread_notify()
{
  if ( qword_18075E858 )
    return qword_18075E858(&unk_18075E818);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
