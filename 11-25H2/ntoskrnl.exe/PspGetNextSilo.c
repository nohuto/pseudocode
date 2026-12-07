/*
 * XREFs of PspGetNextSilo
 * Callers:
 *     EtwpAdjustTraceBuffers
 *     PsFreeSiloContextSlot
 *     PsRootSiloInformation
 *     PsShutdownSystem
 *     PsStartSiloMonitor
 *     PsUnregisterSiloMonitor
 * Callees:
 *     PsIsServerSilo
 *     PspGetNextJob
 */

__int64 *__fastcall PspGetNextSilo(__int64 *a1, char a2)
{
  __int64 *result; // rax
  __int64 *v4; // r8

  while ( 1 )
  {
    result = PspGetNextJob(a1);
    v4 = result;
    if ( !result )
    {
      break;
    }
    if ( (result[194] & 0x40000000) != 0 && (!a2 || PsIsServerSilo((__int64)result)) )
    {
      return v4;
    }
    a1 = v4;
  }
  return result;
}
