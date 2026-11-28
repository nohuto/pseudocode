/*
 * XREFs of ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x1803BBEE4
 * Callers:
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ @ 0x1803B95D0 (-SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803BFE70 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationManagerTelemetry::_GetDeltaTime(COperationManagerTelemetry *this)
{
  __int64 *v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // r8
  unsigned __int64 v5; // kr00_8

  v1 = (__int64 *)((char *)this + 48);
  LODWORD(v3) = 0;
  if ( QueryUnbiasedInterruptTime((PULONGLONG)this + 6) )
  {
    if ( *((_QWORD *)this + 5) )
    {
      v4 = *v1;
      if ( (unsigned __int64)*v1 >= *((_QWORD *)this + 5) )
      {
        *v1 = 0LL;
        v5 = v4 - *((_QWORD *)this + 5);
        *((_QWORD *)this + 5) = v4;
        return (unsigned int)(v5 / 0x2710 / 0x3E8);
      }
    }
  }
  return (unsigned int)v3;
}
