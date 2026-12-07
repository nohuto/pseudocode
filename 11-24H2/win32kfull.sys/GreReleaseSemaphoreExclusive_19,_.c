/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     GreDrvDisconnect
 *     GreDrvReconnect
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall GreReleaseSemaphoreExclusive<19,>(__int64 *a1)
{
  __int64 v1; // rbx
  struct _GRETHREAD *v2; // rax

  v1 = *a1;
  EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", *a1);
  v2 = GreGetCurrentThreadCrossSessionCheck();
  if ( v2 )
  {
    if ( (*((_BYTE *)v2 + 27))-- == 1 )
    {
      *(_QWORD *)v2 &= ~0x80000uLL;
    }
    if ( !*(_QWORD *)v2 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return GreReleaseSemaphoreExclusiveInternal(v1);
}
