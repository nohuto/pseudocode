/*
 * XREFs of PopRundownThermalRequests
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceThermalRequest
 *     PopReleaseRwLock
 */

__int64 PopRundownThermalRequests()
{
  __int64 i; // rbx
  __int64 j; // rdi

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCoolingExtensionLock);
  for ( i = PopCoolingExtensionList; (__int64 *)i != &PopCoolingExtensionList; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 80) )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)(i + 32));
      PopDiagTraceCoolingExtension(i, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COOLING_EXTENSION_RUNDOWN);
      for ( j = *(_QWORD *)(i + 16); j != i + 16; j = *(_QWORD *)j )
      {
        if ( *(_BYTE *)(j + 18) )
        {
          PopDiagTraceThermalRequest(j, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_THERMAL_REQUEST_RUNDOWN);
        }
      }
      PopReleaseRwLock((UNICODE_STRING *)(i + 32));
    }
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopCoolingExtensionLock);
}
