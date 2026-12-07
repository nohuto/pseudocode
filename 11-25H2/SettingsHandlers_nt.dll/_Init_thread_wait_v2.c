/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_18042BDA8 )
  {
    qword_18042BDA8(&unk_18042BD70, &stru_18042BD80, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_18042BD80);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_18042BD80);
  }
}
