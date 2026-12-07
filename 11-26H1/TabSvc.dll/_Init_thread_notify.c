/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_180049D60 )
  {
    return qword_180049D60(&unk_180049D20);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
