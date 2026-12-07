/*
 * XREFs of ?_InterruptThunk@FxInterrupt@@CAEPEAU_KINTERRUPT@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLock@FxInterrupt@@QEAAXXZ
 *     ?ReleaseLock@FxInterrupt@@QEAAXXZ
 *     ?WakeInterruptIsr@FxInterrupt@@QEAAEXZ
 *     _guard_dispatch_icall
 */

unsigned __int8 __fastcall FxInterrupt::_InterruptThunk(struct _KINTERRUPT *Interrupt, FxInterrupt *ServiceContext)
{
  unsigned __int8 (__fastcall **p_m_EvtInterruptIsr)(WDFINTERRUPT__ *, unsigned int); // rdi
  void (__fastcall *v4)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  unsigned __int64 v5; // rcx
  void (__fastcall *v7)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  unsigned __int64 v8; // rcx
  unsigned __int8 v9; // di
  void (__fastcall *InterruptNotifyRoutine)(void *, unsigned int, unsigned int, unsigned __int16, unsigned __int8); // rax
  char v11; // [rsp+20h] [rbp-18h]
  char v12; // [rsp+20h] [rbp-18h]
  char v13; // [rsp+20h] [rbp-18h]

  if ( ServiceContext->m_IsEdgeTriggeredNonMsiInterrupt != 1 )
  {
    if ( ServiceContext->m_Interrupt )
    {
      goto LABEL_3;
    }
    return 0;
  }
  if ( ServiceContext->m_Disconnecting == 1 )
  {
    return 0;
  }
  ServiceContext->m_InterruptCaptured = Interrupt;
LABEL_3:
  if ( ServiceContext->m_WakeInterruptMachine )
  {
    InterruptNotifyRoutine = FxLibraryGlobals.PerfTraceRoutines->InterruptNotifyRoutine;
    if ( InterruptNotifyRoutine )
    {
      v13 = 2;
      InterruptNotifyRoutine(&ServiceContext->m_EvtInterruptIsr, 8u, 2181038080u, 3937u, v13);
    }
    return FxInterrupt::WakeInterruptIsr(ServiceContext);
  }
  else if ( ServiceContext->m_PassiveHandling )
  {
    FxInterrupt::AcquireLock(ServiceContext);
    v7 = FxLibraryGlobals.PerfTraceRoutines->InterruptNotifyRoutine;
    if ( v7 )
    {
      v12 = 2;
      v7(&ServiceContext->m_EvtInterruptIsr, 8u, 2181038080u, 3937u, v12);
    }
    v8 = (unsigned __int64)ServiceContext ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !ServiceContext->m_ObjectSize )
    {
      v8 = 0LL;
    }
    v9 = ServiceContext->m_EvtInterruptIsr((WDFINTERRUPT__ *)v8, ServiceContext->m_InterruptInfo.MessageNumber);
    FxInterrupt::ReleaseLock(ServiceContext);
    return v9;
  }
  else
  {
    p_m_EvtInterruptIsr = &ServiceContext->m_EvtInterruptIsr;
    v4 = FxLibraryGlobals.PerfTraceRoutines->InterruptNotifyRoutine;
    if ( v4 )
    {
      v11 = 2;
      v4(p_m_EvtInterruptIsr, 8u, 2181038080u, 3936u, v11);
    }
    v5 = (unsigned __int64)ServiceContext ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !ServiceContext->m_ObjectSize )
    {
      v5 = 0LL;
    }
    return (*p_m_EvtInterruptIsr)((WDFINTERRUPT__ *)v5, ServiceContext->m_InterruptInfo.MessageNumber);
  }
}
