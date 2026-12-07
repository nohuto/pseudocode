/*
 * XREFs of CMouseAcceleration_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CMouseAcceleration@@SAJPEAPEAVCDeviceAcceleration@@I@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CDeviceAcceleration *__fastcall CMouseAcceleration_CreateInstance(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  struct CDeviceAcceleration *v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17392) )
  {
    LODWORD(v4) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 743);
  }
  v4 = 0LL;
  CMouseAcceleration::CreateInstance(&v4, v2);
  return v4;
}
