/*
 * XREFs of ?TryComplete@NavigateAsyncStateMachine@@QEAA_NXZ @ 0x18020F87C
 * Callers:
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x180369CF4 (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x18036AA30 (-OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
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
