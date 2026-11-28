/*
 * XREFs of _Init_thread_wait_v2 @ 0x180112EE0
 * Callers:
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 * Callees:
 *     <none>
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
