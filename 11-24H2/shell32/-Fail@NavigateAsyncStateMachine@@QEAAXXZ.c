/*
 * XREFs of ?Fail@NavigateAsyncStateMachine@@QEAAXXZ @ 0x180232194
 * Callers:
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x18021DC2C (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x180369B8C (-NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NavigateAsyncStateMachine::Fail(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this);
  LOBYTE(this[1].Ptr) = 3;
  ReleaseSRWLockExclusive(this);
}
