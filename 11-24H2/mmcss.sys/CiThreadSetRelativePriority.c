/*
 * XREFs of CiThreadSetRelativePriority
 * Callers:
 *     CiDispatchFastIoDeviceControl
 * Callees:
 *     CiSchedulerCommitPriority
 *     CiSystemAcquirePushLock
 *     CiThreadUpdatePriorities
 */

__int64 __fastcall CiThreadSetRelativePriority(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // ebp
  _BYTE *v5; // r15
  PEPROCESS ThreadProcess; // rdi
  __int64 v7; // rcx

  v4 = -1073741811;
  if ( (unsigned __int8)(a2 + 2) <= 4u )
  {
    v5 = *(_BYTE **)(a1 + 64);
    CiSystemAcquirePushLock((unsigned __int64 *)(a1 + 16));
    if ( (*(_BYTE *)(a1 + 148) & 2) == 0 )
    {
      ThreadProcess = PsGetThreadProcess(*(PETHREAD *)(a1 + 96));
      if ( ThreadProcess == (PEPROCESS)PsGetCurrentProcess() )
      {
        CiThreadUpdatePriorities((_BYTE *)a1, v5, a2);
        CiSchedulerCommitPriority(v7);
        v4 = 0;
      }
    }
    *(_QWORD *)(a1 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 16), 0);
  }
  return v4;
}
