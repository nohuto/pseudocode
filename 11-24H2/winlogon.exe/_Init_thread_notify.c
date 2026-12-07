/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_1400E3E18 )
  {
    return qword_1400E3E18(&unk_1400E3DD8);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
