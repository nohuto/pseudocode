/*
 * XREFs of _Init_thread_wait_v2 @ 0x1400663D8
 * Callers:
 *     _Init_thread_header @ 0x140066328 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_1400E2E10 )
  {
    qword_1400E2E10(&unk_1400E2DD8, &stru_1400E2DE8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1400E2DE8);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1400E2DE8);
  }
}
