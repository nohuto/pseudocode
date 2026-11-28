/*
 * XREFs of _Init_thread_wait_v2 @ 0x1800610B0
 * Callers:
 *     _Init_thread_header @ 0x180061000 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void Init_thread_wait_v2()
{
  if ( qword_18042BDA8 )
  {
    qword_18042BDA8(&unk_18042BD70, &stru_18042BD80, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_18042BD80);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_18042BD80);
  }
}
