/*
 * XREFs of _Init_thread_wait_v2 @ 0x180201BC8
 * Callers:
 *     _Init_thread_header @ 0x180201B14 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_180486098 )
  {
    qword_180486098(&unk_180486060, &CriticalSection, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
