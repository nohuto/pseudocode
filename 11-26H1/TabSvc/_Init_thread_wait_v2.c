/*
 * XREFs of _Init_thread_wait_v2 @ 0x18001737C
 * Callers:
 *     _Init_thread_header @ 0x1800172C8 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_180049D58 )
  {
    qword_180049D58(&unk_180049D20, &CriticalSection, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
