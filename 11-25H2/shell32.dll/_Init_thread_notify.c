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
  if ( qword_18075E858 )
  {
    return qword_18075E858(&unk_18075E818);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
