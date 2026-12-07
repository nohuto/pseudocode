/*
 * XREFs of ?Destroy@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAX_N@Z
 * Callers:
 *     ?MakeAndInitialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@SAJAEBUSTATE_MACHINE_ENGINE_CONFIG@3@PEAPEAV123@@Z
 *     ?UpdateEngineState@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXW4EngineState@123@@Z
 * Callees:
 *     ??1StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA@XZ
 *     _guard_dispatch_icall
 */

void __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::Destroy(_IO_WORKITEM **P, char a2)
{
  _IO_WORKITEM *v2; // rsi
  _IO_WORKITEM *v4; // rbp

  v2 = P[118];
  v4 = P[112];
  SmFx::StateMachineEngine::StateMachineEngineImpl::~StateMachineEngineImpl(P);
  ExFreePool(P);
  if ( a2 )
  {
    if ( v2 )
    {
      ((void (__fastcall *)(_IO_WORKITEM *))v2)(v4);
    }
  }
}
