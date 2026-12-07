/*
 * XREFs of ?GetDispatcherHandleByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@W4HandleAccessMode@1@@Z
 * Callers:
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 *     ?HandleDelayZonePalmRejectionTimer@CHidInput@@QEAAX_NK@Z
 *     ?HandleFlushDelayZonePalmRejectInputTimer@CHidInput@@QEAAX_NK@Z
 *     ?HandlePTPDeferredMouseInputTimer@CHidInput@@QEAAX_NK@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CRIMBase::GetDispatcherHandleByName(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx

  v3 = a2;
  if ( a2 >= 0x13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 340);
  }
  v6 = 56 * (v3 + 3);
  if ( a3 )
  {
    return *(_QWORD *)(v6 + a1 + 32);
  }
  else
  {
    return *(_QWORD *)(v6 + a1 + 16);
  }
}
