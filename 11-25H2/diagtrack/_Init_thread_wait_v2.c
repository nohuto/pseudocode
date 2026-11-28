/*
 * XREFs of _Init_thread_wait_v2 @ 0x18019D9C0
 * Callers:
 *     _Init_thread_header @ 0x18019D910 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_180471318 )
  {
    qword_180471318(&unk_1804712E0, &CriticalSection, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
