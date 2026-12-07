/*
 * XREFs of ?SetRunningDetails@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXE_N@Z
 * Callers:
 *     ?EnqueueEvent@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAXG@Z
 *     ?InitiateFirstRun@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 *     ?WorkerCallback@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::SetRunningDetails(
        SmFx::StateMachineEngine::StateMachineEngineImpl *this,
        unsigned __int8 a2,
        char a3)
{
  *((_BYTE *)this + 983) = a2;
  *((_BYTE *)this + 982) = a3;
  if ( a2 >= 2u )
  {
    *((_DWORD *)this + 246) = KeGetPcr()->Prcb.Number;
  }
  else
  {
    *((_QWORD *)this + 123) = KeGetCurrentThread();
  }
}
