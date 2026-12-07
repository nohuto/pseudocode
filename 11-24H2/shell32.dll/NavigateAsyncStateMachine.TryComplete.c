/*
 * XREFs of ?TryComplete@NavigateAsyncStateMachine@@QEAA_NXZ
 * Callers:
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     <none>
 */

char __fastcall NavigateAsyncStateMachine::TryComplete(PSRWLOCK SRWLock)
{
  char v2; // di

  AcquireSRWLockExclusive(SRWLock);
  v2 = 0;
  if ( LOBYTE(SRWLock[1].Ptr) )
  {
    LOBYTE(SRWLock[1].Ptr) = 4;
    v2 = 1;
  }
  ReleaseSRWLockExclusive(SRWLock);
  return v2;
}
