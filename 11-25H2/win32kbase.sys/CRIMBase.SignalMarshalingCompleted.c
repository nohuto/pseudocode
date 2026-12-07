/*
 * XREFs of ?SignalMarshalingCompleted@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 * Callers:
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 * Callees:
 *     ?_Signal@MarshalingCompletion@SensorDispatcherObject@CRIMBase@@AEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CRIMBase::SignalMarshalingCompleted(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  PRKEVENT *v5; // rcx

  v2 = a2;
  if ( a2 >= 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 427);
  }
  v4 = 56 * (v2 + 3);
  if ( *(_DWORD *)(v4 + a1 + 8) != (_DWORD)v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 430);
  }
  v5 = (PRKEVENT *)(v4 + a1 + 48);
  if ( *v5 )
  {
    CRIMBase::SensorDispatcherObject::MarshalingCompletion::_Signal(v5);
  }
}
