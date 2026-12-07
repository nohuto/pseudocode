/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_1801E8ED8 )
  {
    qword_1801E8ED8(&unk_1801E8EA0, &stru_1801E8EB0, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1801E8EB0);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1801E8EB0);
  }
}
