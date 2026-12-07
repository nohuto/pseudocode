/*
 * XREFs of ?GetMouseSensititivty@CMouseAcceleration@@QEBAIPEAI@Z
 * Callers:
 *     GetMouseSensitivity
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseAcceleration::GetMouseSensititivty(CMouseAcceleration *this, unsigned int *a2)
{
  unsigned int *v2; // rbx

  v2 = (unsigned int *)((char *)this + 104);
  if ( a2 )
  {
    if ( *v2 - 1 > 0x13 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 573);
    }
    *a2 = v2[1];
  }
  if ( *v2 - 1 > 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 566);
  }
  return *v2;
}
