/*
 * XREFs of RawInputManagerObjectClose
 * Callers:
 *     RIMObjectManagerCallout
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RawInputManagerObjectClose(__int64 a1)
{
  if ( ObGetObjectType(*(_QWORD *)(a1 + 24)) != ExRawInputManagerObjectType )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 201);
  }
  return 0LL;
}
