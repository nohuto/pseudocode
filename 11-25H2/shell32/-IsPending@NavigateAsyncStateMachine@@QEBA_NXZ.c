/*
 * XREFs of ?IsPending@NavigateAsyncStateMachine@@QEBA_NXZ @ 0x18022A898
 * Callers:
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x18036F704 (_lambda_8ac492f81af8c8a8826af1bcf7458db7_--operator().c)
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator() @ 0x18036FA08 (_lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall NavigateAsyncStateMachine::IsPending(PSRWLOCK SRWLock)
{
  bool v2; // bl

  AcquireSRWLockShared(SRWLock);
  v2 = LOBYTE(SRWLock[1].Ptr) == 0;
  ReleaseSRWLockShared(SRWLock);
  return v2;
}
