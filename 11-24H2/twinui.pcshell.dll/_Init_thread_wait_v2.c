/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_180944310 )
  {
    qword_180944310(&unk_1809442D8, &stru_1809442E8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1809442E8);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1809442E8);
  }
}
