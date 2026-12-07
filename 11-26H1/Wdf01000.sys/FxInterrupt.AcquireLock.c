/*
 * XREFs of ?AcquireLock@FxInterrupt@@QEAAXXZ
 * Callers:
 *     ?_InterruptSynchronizeThunk@FxInterrupt@@CAEPEAX@Z
 *     ?_InterruptThunk@FxInterrupt@@CAEPEAU_KINTERRUPT@@PEAX@Z
 *     ?InterruptDisableInvokeCallback@FxInterrupt@@AEAAJXZ
 *     ?InterruptEnableInvokeCallback@FxInterrupt@@AEAAJXZ
 *     ?InvokeWakeInterruptEvtIsr@FxInterrupt@@QEAAXXZ
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_q
 */

void __fastcall FxInterrupt::AcquireLock(FxInterrupt *this)
{
  struct _KINTERRUPT *m_Interrupt; // rcx
  FxWaitLock *m_WaitLock; // rbx
  const void *_a1; // rcx

  if ( this->m_PassiveHandling )
  {
    m_WaitLock = this->m_WaitLock;
    KeEnterCriticalRegion();
    if ( KeWaitForSingleObject(&m_WaitLock->FxWaitLockInternal, Executive, 0, 0, 0LL) == STATUS_TIMEOUT )
    {
      KeLeaveCriticalRegion();
    }
    else
    {
      m_WaitLock->m_OwningThread = KeGetCurrentThread();
    }
  }
  else
  {
    m_Interrupt = this->m_Interrupt;
    if ( m_Interrupt || (m_Interrupt = this->m_InterruptCaptured) != 0LL )
    {
      this->m_OldIrql = KeAcquireInterruptSpinLock(m_Interrupt);
    }
    else
    {
      _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        _a1 = 0LL;
      }
      WPP_IFR_SF_q(this->m_Globals, 2u, 0xCu, 0x1Cu, WPP_InterruptObject_cpp_Traceguids, _a1);
      FxVerifierDbgBreakPoint(this->m_Globals);
      this->m_OldIrql = KeGetCurrentIrql();
    }
  }
}
