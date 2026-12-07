/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_1400E3E10 )
  {
    qword_1400E3E10(&unk_1400E3DD8, &stru_1400E3DE8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1400E3DE8);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1400E3DE8);
  }
}
