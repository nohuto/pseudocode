/*
 * XREFs of _SetWaitForQueueAttach
 * Callers:
 *     NtUserMsgWaitForMultipleObjectsEx
 *     NtUserSetWaitForQueueAttach
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall SetWaitForQueueAttach(int a1)
{
  __int64 v1; // rbx
  struct tagTHREADINFO *v2; // rax

  v1 = a1;
  if ( (a1 != 0) != a1 )
  {
    return 0LL;
  }
  v2 = PtiCurrent();
  *((_QWORD *)v2 + 172) = (v1 << 10) ^ (*((_QWORD *)v2 + 172) ^ (v1 << 10)) & 0xFFFFFFFFFFFFFBFFuLL;
  return 1LL;
}
