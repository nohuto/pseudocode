/*
 * XREFs of _Init_thread_wait_v2 @ 0x180236F50
 * Callers:
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_180743710 )
  {
    qword_180743710(&unk_1807436D8, &stru_1807436E8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_1807436E8);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_1807436E8);
  }
}
