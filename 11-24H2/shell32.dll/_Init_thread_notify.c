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
  if ( qword_180743718 )
  {
    return qword_180743718(&unk_1807436D8);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
