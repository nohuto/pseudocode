/*
 * XREFs of PrExtLogToTelemetry
 * Callers:
 *     HalpProcInitSystem
 * Callees:
 *     PrpWriteTraceLoggingEvent
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 PrExtLogToTelemetry()
{
  unsigned int v0; // ebx
  _OWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+40h] [rbp-18h]
  int v4; // [rsp+48h] [rbp-10h]

  v0 = -1073741637;
  if ( IsTraceloggingEnabled
    || (IsTraceloggingEnabled = (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                                       (__int64)&dword_140E098E0,
                                       0LL,
                                       0LL) >= 0) != 0 )
  {
    v4 = dword_140EF7F28;
    v2[0] = MCUpdateRegistryData;
    v3 = qword_140EF7F20;
    v2[1] = xmmword_140EF7F10;
    PrpWriteTraceLoggingEvent((__int64)v2);
    return 0;
  }
  return v0;
}
