/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_180068FD8 )
  {
    return qword_180068FD8(&unk_180068F98);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
