/*
 * XREFs of UserIsCurrentThreadDesktopComposed
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserIsCurrentThreadDesktopComposed(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  result = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = *(_QWORD *)(v4 + 496);
  if ( v5 )
  {
    return *(_DWORD *)(**(_QWORD **)(v5 + 8) + 64LL) & 1;
  }
  return result;
}
