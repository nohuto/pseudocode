/*
 * XREFs of ?Initialize@NdisWdfIdle@@QEAAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ?MakeAndInitialize@StateMachineEngineImpl@StateMachineEngine@SmFx@@SAJAEBUSTATE_MACHINE_ENGINE_CONFIG@3@PEAPEAV123@@Z
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall NdisWdfIdle::Initialize(NdisWdfIdle *this, struct _NDIS_MINIPORT_BLOCK *a2)
{
  int v4; // edi
  struct SmFx::STATE_MACHINE_ENGINE_CONFIG v6; // [rsp+30h] [rbp-50h] BYREF

  v6.context = this;
  *(_QWORD *)&v6.poolTag = 1951622217LL;
  v6.machineSpec = (const SmFx::STATE_MACHINE_SPECIFICATION *)&IdleStateMachine<NdisWdfIdle>::c_specification;
  v6.deviceObject = a2->DeviceObject;
  *(_DWORD *)(&v6.stackSize + 1) = 0;
  v6.logTransitionCallback = (void (__fastcall *)(void *, SmFx::TransitionType, unsigned __int16, unsigned __int16, unsigned __int16))IdleStateMachine<NdisWdfIdle>::EvtLogTransitionThunk;
  *(_WORD *)(&v6.stackSize + 5) = 0;
  *(_WORD *)&v6.isWorkerRequired = 256;
  v6.logExceptionCallback = 0LL;
  v6.logEventEnqueueCallback = 0LL;
  v6.machineDestroyedCallback = 0LL;
  v4 = SmFx::StateMachineEngine::StateMachineEngineImpl::MakeAndInitialize(&v6, &this->m_engine.m_impl);
  if ( v4 >= 0 )
  {
    this->m_miniport = a2;
    KeInitializeTimer(&this->m_sleepTimer);
    KeInitializeDpc(&this->m_dpc, ndisWdfIdleTimerFired, this);
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0xAu,
        (LPGUID)&WPP_dc0d0c0f10983dc717169f88e75f167f_Traceguids);
    }
    return (unsigned int)v4;
  }
}
