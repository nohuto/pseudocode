/*
 * XREFs of ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?vAcquire@HTSEMOBJ@@QEAAXXZ
 *     EngHTBlt
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 *__fastcall GreAcquireSemaphore<10,>(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 *result; // rax
  __int64 *v3; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  int v6; // r8d
  int v7; // eax

  v1 = *a1;
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"HT", *a1 + 1352, 0LL);
  GreAcquireSemaphoreInternal(v1 + 1352);
  result = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v3 = result;
  if ( result )
  {
    v4 = *result;
    if ( (*result & 0xFFFFFFFFFFFFFC00uLL) != 0 && (v4 & 0x400) == 0 )
    {
      v5 = 0LL;
      v6 = 37;
      do
      {
        v7 = v5;
        if ( !_bittest64(&v4, v5) )
        {
          v7 = v6;
        }
        ++v5;
        v6 = v7;
      }
      while ( v5 < 0x40 );
      if ( v7 > 10 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v4, v5, (unsigned int)v7);
      }
    }
    LOBYTE(v4) = *((_BYTE *)v3 + 18);
    result = (__int64 *)(unsigned int)(v4 + 1);
    *((_BYTE *)v3 + 18) = v4 + 1;
    if ( !(_BYTE)v4 )
    {
      *v3 |= 0x400uLL;
    }
  }
  return result;
}
