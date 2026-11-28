/*
 * XREFs of _Init_thread_wait_v2 @ 0x180233800
 * Callers:
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_18075E850 )
  {
    qword_18075E850(&unk_18075E818, &stru_18075E828, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_18075E828);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_18075E828);
  }
}
