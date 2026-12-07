/*
 * XREFs of GreGetLockCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GreGetLockCount(__int64 a1)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1);
  v2 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v2 = *CurrentThreadWin32Thread;
  }
  v3 = v2 + 8;
  v4 = -v2;
  if ( (v3 & -(__int64)(v4 != 0)) != 0 )
  {
    return *(unsigned int *)((v3 & -(__int64)(v4 != 0)) + 0x15C);
  }
  else
  {
    return 0LL;
  }
}
