/*
 * XREFs of ?Fail@NavigateAsyncStateMachine@@QEAAXXZ @ 0x18022ED34
 * Callers:
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x18021AD20 (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x180371130 (-NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NavigateAsyncStateMachine::Fail(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this);
  LOBYTE(this[1].Ptr) = 3;
  ReleaseSRWLockExclusive(this);
}
