/*
 * XREFs of _Init_thread_wait_v2 @ 0x18019DB20
 * Callers:
 *     _Init_thread_header @ 0x18019DA70 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_180473318 )
  {
    qword_180473318(&unk_1804732E0, &CriticalSection, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
