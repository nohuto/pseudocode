/*
 * XREFs of CTouchpadAcceleration_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CTouchpadAcceleration@@SAJPEAPEAVCDeviceAcceleration@@I@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CDeviceAcceleration *__fastcall CTouchpadAcceleration_CreateInstance(__int64 a1, __int64 a2)
{
  int v2; // ebx
  struct CDeviceAcceleration *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17416) )
  {
    LODWORD(v4) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 757);
  }
  v4 = 0LL;
  CTouchpadAcceleration::CreateInstance(&v4, v2);
  return v4;
}
