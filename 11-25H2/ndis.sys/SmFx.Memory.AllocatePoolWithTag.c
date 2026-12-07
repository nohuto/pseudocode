/*
 * XREFs of ?AllocatePoolWithTag@Memory@SmFx@@YAPEAXW4PoolType@12@_KI@Z
 * Callers:
 *     ?Initialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAJAEBUSTATE_MACHINE_ENGINE_CONFIG@3@@Z
 *     ?MakeAndInitialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@SAJAEBUSTATE_MACHINE_ENGINE_CONFIG@3@PEAPEAV123@@Z
 * Callees:
 *     <none>
 */

PVOID __fastcall SmFx::Memory::AllocatePoolWithTag(__int64 a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, a2, a3);
}
