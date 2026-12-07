/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_18044CA10 )
  {
    qword_18044CA10(&unk_18044C9D8, &stru_18044C9E8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_18044C9E8);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_18044C9E8);
  }
}
