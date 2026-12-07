/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_1801D4E18 )
  {
    qword_1801D4E18(&unk_1801D4DE0, &stru_1801D4DF0, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1801D4DF0);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1801D4DF0);
  }
}
