/*
 * XREFs of ?GetDispatcherObjectByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@@Z
 * Callers:
 *     ?HandleDirectStartStopDeviceReadRequest@CHidInput@@QEAAXXZ
 *     ?KeyboardIoControl@CKeyboardSensor@@QEAAXW4KeyboardControlCodes@@@Z
 * Callees:
 *     ?IsValid@SensorDispatcherObject@CRIMBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CRIMBase::GetDispatcherObjectByName(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v5; // rbp

  v2 = 0LL;
  v3 = a2;
  if ( a2 >= 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 395);
  }
  v5 = 56 * v3;
  if ( CRIMBase::SensorDispatcherObject::IsValid((PULONG_PTR)(56 * v3 + a1 + 168)) )
  {
    if ( *(_DWORD *)(a1 + v5 + 176) != (_DWORD)v3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 401);
    }
    return *(_QWORD *)(a1 + v5 + 208);
  }
  return v2;
}
