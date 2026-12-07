/*
 * XREFs of rimIsHidInputDevice
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMStartDeviceSpecificRead
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall rimIsHidInputDevice(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 2) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2724);
  }
  LOBYTE(v2) = *(_WORD *)(a2 + 44) != 0;
  return v2;
}
