/*
 * XREFs of _Init_thread_wait_v2 @ 0x180112C00
 * Callers:
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 * Callees:
 *     <none>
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
