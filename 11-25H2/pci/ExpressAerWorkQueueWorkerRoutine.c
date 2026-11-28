/*
 * XREFs of ExpressAerWorkQueueWorkerRoutine @ 0x14002D080
 * Callers:
 *     <none>
 * Callees:
 *     PciRpRcecReportAerEventsToWhea @ 0x14000750C (PciRpRcecReportAerEventsToWhea.c)
 *     ExpressRootPortEnableAerInterrupt @ 0x1400192D8 (ExpressRootPortEnableAerInterrupt.c)
 */

BOOLEAN __fastcall ExpressAerWorkQueueWorkerRoutine(__int64 a1)
{
  __int64 v2; // rbx
  BOOLEAN result; // al
  _QWORD *v4; // r8

  PciRpRcecReportAerEventsToWhea(a1 + 40, 1);
  v2 = 0LL;
  result = _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
  if ( *(_DWORD *)(a1 + 60) == 4 )
  {
    ExpressRootPortEnableAerInterrupt(*(_QWORD *)(a1 + 160));
    v4 = *(_QWORD **)(a1 + 160);
    if ( *(_DWORD *)v4 == 4 )
    {
      v2 = v4[319];
      if ( *((_DWORD *)v4 + 625) == 3 )
        v2 = *(_QWORD *)(v2 + 24);
    }
    else if ( *(_DWORD *)v4 == 6 )
    {
      v2 = v4[320];
    }
    return KeSynchronizeExecution((PKINTERRUPT)v2, ExpressBridgeSimulateAerInterrupt, v4);
  }
  return result;
}
