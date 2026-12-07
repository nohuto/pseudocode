/*
 * XREFs of ?GetDispatcherHandleByIndex@CRIMBase@@IEBAPEAXIW4HandleAccessMode@1@@Z
 * Callers:
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 * Callees:
 *     ?IsValid@SensorDispatcherObject@CRIMBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

unsigned __int64 __fastcall CRIMBase::GetDispatcherHandleByIndex(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned __int64 *v4; // rbx

  v2 = a2;
  if ( a2 >= 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 360);
  }
  v4 = (unsigned __int64 *)(a1 + 56 * (v2 + 3));
  if ( !CRIMBase::SensorDispatcherObject::IsValid(v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 363);
  }
  return v4[4];
}
