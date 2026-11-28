/*
 * XREFs of _Init_thread_wait_v2 @ 0x1800114E8
 * Callers:
 *     _Init_thread_header @ 0x180011434 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_1803A07F0 )
  {
    qword_1803A07F0(&unk_1803A07B8, &CriticalSection, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
