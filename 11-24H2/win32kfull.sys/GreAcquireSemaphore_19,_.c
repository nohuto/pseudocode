/*
 * XREFs of ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     GreDrvDisconnect
 *     GreDrvReconnect
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<19,>(__int64 *a1)
{
  __int64 v1; // rbx
  struct _GRETHREAD *result; // rax
  unsigned __int64 i; // rcx
  struct _GRETHREAD *v4; // rbx
  __int64 v5; // r8
  int v6; // edx
  int v7; // eax

  v1 = *a1;
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"DriverMgmt", *a1, 0LL);
  GreAcquireSemaphoreInternal(v1);
  result = GreGetCurrentThreadCrossSessionCheck();
  v4 = result;
  if ( result )
  {
    v5 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFFFFFF80000uLL) != 0 && (*(_QWORD *)result & 0x80000LL) == 0 )
    {
      v6 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v7 = i;
        if ( !_bittest64(&v5, i) )
        {
          v7 = v6;
        }
        v6 = v7;
      }
      if ( v7 > 19 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v7);
      }
    }
    LOBYTE(i) = *((_BYTE *)v4 + 27);
    result = (struct _GRETHREAD *)(unsigned int)(i + 1);
    *((_BYTE *)v4 + 27) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v4 |= 0x80000uLL;
    }
  }
  return result;
}
