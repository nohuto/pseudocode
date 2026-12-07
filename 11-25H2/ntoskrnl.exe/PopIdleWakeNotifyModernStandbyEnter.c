/*
 * XREFs of PopIdleWakeNotifyModernStandbyEnter
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 */

void PopIdleWakeNotifyModernStandbyEnter()
{
  char *Pool2; // rax
  char *v1; // rbx
  char *v2; // rdi
  unsigned int v3; // esi
  unsigned int *v4; // r14
  KIRQL v5; // al
  signed __int32 v6; // eax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x9520uLL, 'gidP');
  v1 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)Pool2 + 4757) = Pool2;
    *((_QWORD *)Pool2 + 4756) = PopIdleWakeNotifyModernStandbyExitWorker;
    *((_QWORD *)Pool2 + 4754) = 0LL;
    *((_QWORD *)Pool2 + 4763) = PopIdleWakeDelayedWakeSourceReferencer;
    v2 = Pool2 + 292;
    *((_DWORD *)Pool2 + 9520) = 275;
    *((_QWORD *)Pool2 + 4764) = Pool2;
    *((_QWORD *)Pool2 + 4767) = 0LL;
    v3 = 0;
    *((_QWORD *)Pool2 + 4762) = 0LL;
    *((_WORD *)Pool2 + 19072) = 0;
    Pool2[38146] = 6;
    *((_DWORD *)Pool2 + 9537) = 1;
    *((_QWORD *)Pool2 + 4770) = Pool2 + 38152;
    *((_QWORD *)Pool2 + 4769) = Pool2 + 38152;
    do
    {
      v4 = (unsigned int *)(v2 - 148);
      memset_0(v2 - 148, 0, 0x4A0uLL);
      *(_QWORD *)(v2 + 276) = -1LL;
      *(_QWORD *)(v2 + 660) = -1LL;
      *(_QWORD *)(v2 - 4) = 2097153LL;
      memset_0(v2 + 4, 0, 0x100uLL);
      if ( v3 <= 0xB )
      {
        *v4 = v3;
        do
        {
          v6 = _InterlockedIncrement(&PopIdleWakeNextToken);
          *((_DWORD *)v2 + 65) = v6;
        }
        while ( v6 == -1 );
      }
      else
      {
        *v4 = 130;
      }
      ++v3;
      v2 += 1184;
    }
    while ( v3 < 0x20 );
    v5 = KeAcquireSpinLockRaiseToDpc(&PopIdleWakeContextLock);
    PopIdleWakeContext = v1;
    KeReleaseSpinLock(&PopIdleWakeContextLock, v5);
  }
}
