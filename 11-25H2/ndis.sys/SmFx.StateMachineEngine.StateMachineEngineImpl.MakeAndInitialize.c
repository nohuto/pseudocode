/*
 * XREFs of ?MakeAndInitialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@SAJAEBUSTATE_MACHINE_ENGINE_CONFIG@3@PEAPEAV123@@Z
 * Callers:
 *     ?Initialize@NdisWdfIdle@@QEAAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?AllocatePoolWithTag@Memory@SmFx@@YAPEAXW4PoolType@12@_KI@Z
 *     ?Destroy@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAX_N@Z
 *     ?Initialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAJAEBUSTATE_MACHINE_ENGINE_CONFIG@3@@Z
 *     memset
 */

__int64 __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::MakeAndInitialize(
        const struct SmFx::STATE_MACHINE_ENGINE_CONFIG *a1,
        struct SmFx::StateMachineEngine::StateMachineEngineImpl **a2)
{
  ULONG poolTag; // r8d
  char *PoolWithTag; // rax
  char *v6; // rdi
  int v7; // ebx

  poolTag = 2017881427;
  if ( a1->poolTag )
  {
    poolTag = a1->poolTag;
  }
  PoolWithTag = (char *)SmFx::Memory::AllocatePoolWithTag((__int64)a1, 0x420uLL, poolTag);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x420uLL);
    *(_WORD *)(v6 + 981) = 257;
    v6[983] = 2;
    *((_QWORD *)v6 + 129) = 0LL;
    *((_QWORD *)v6 + 130) = 0LL;
    *a2 = (struct SmFx::StateMachineEngine::StateMachineEngineImpl *)v6;
    *((_QWORD *)v6 + 131) = a2;
    v7 = SmFx::StateMachineEngine::StateMachineEngineImpl::Initialize(
           (SmFx::StateMachineEngine::StateMachineEngineImpl *)v6,
           a1);
    if ( v7 < 0 )
    {
      SmFx::StateMachineEngine::StateMachineEngineImpl::Destroy((_IO_WORKITEM **)v6, 0);
      *a2 = 0LL;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v7;
}
