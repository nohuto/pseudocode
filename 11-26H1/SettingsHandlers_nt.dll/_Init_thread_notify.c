/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_abort
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_1803A07F8 )
  {
    return qword_1803A07F8(&unk_1803A07B8);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
