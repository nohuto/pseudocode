/*
 * XREFs of GlobalLockEventHandler
 * Callers:
 *     <none>
 * Callees:
 *     ACPIAsyncAcquireGlobalLock
 *     ACPIReleaseGlobalLock
 */

__int64 __fastcall GlobalLockEventHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 1 )
    {
      return ACPIReleaseGlobalLock(a5, a2, a3, a4);
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)a5 = a4;
    *(_WORD *)(a5 + 8) = 2;
    return ACPIAsyncAcquireGlobalLock(a5);
  }
}
