/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_1804CE488 )
  {
    qword_1804CE488(&unk_1804CE450, &stru_1804CE460, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1804CE460);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1804CE460);
  }
}
