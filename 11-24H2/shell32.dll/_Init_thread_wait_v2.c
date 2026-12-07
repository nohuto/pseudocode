/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_180743710 )
  {
    qword_180743710(&unk_1807436D8, &stru_1807436E8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1807436E8);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1807436E8);
  }
}
