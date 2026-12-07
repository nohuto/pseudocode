/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_1804CD488 )
  {
    qword_1804CD488(&unk_1804CD450, &stru_1804CD460, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1804CD460);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1804CD460);
  }
}
