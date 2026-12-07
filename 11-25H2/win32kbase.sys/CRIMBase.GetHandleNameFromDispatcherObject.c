/*
 * XREFs of ?GetHandleNameFromDispatcherObject@CRIMBase@@IEAA?AW4DispatcherHandleName@1@PEAX@Z
 * Callers:
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 * Callees:
 *     ?IsValid@SensorDispatcherObject@CRIMBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CRIMBase::GetHandleNameFromDispatcherObject(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx
  __int64 v4; // rsi

  for ( i = 0; ; ++i )
  {
    if ( i >= 0x13 )
    {
      return 19LL;
    }
    v4 = 56LL * i;
    if ( *(_QWORD *)(v4 + a1 + 208) == a2 )
    {
      break;
    }
  }
  if ( !CRIMBase::SensorDispatcherObject::IsValid((PULONG_PTR)(v4 + a1 + 168)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 512);
  }
  if ( i != *(_DWORD *)(v4 + a1 + 176) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 513);
  }
  return *(unsigned int *)(v4 + a1 + 176);
}
