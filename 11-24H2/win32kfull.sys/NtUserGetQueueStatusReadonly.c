/*
 * XREFs of NtUserGetQueueStatusReadonly
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtUserGetQueueStatusReadonly(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // bx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx

  v2 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v4 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  return (v2 | (v2 << 16)) & ((unsigned __int16)*(_DWORD *)(*(_QWORD *)(v4 + 488) + 4LL) | ((unsigned __int16)*(_DWORD *)(*(_QWORD *)(v4 + 488) + 8LL) << 16));
}
