/*
 * XREFs of GreIncLockCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GreIncLockCount(__int64 a1)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  v2 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v2 = *CurrentThreadWin32Thread;
  }
  result = v2 + 8;
  v4 = -v2;
  if ( (result & -(__int64)(v4 != 0)) != 0 )
  {
    ++*(_DWORD *)((result & -(__int64)(v4 != 0)) + 0x15C);
  }
  return result;
}
