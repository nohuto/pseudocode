/*
 * XREFs of ?Fail@NavigateAsyncStateMachine@@QEAAXXZ
 * Callers:
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall NavigateAsyncStateMachine::Fail(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this);
  LOBYTE(this[1].Ptr) = 3;
  ReleaseSRWLockExclusive(this);
}
