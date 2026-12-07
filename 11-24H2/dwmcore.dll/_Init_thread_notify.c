/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_18044CA18 )
  {
    return qword_18044CA18(&unk_18044C9D8);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
