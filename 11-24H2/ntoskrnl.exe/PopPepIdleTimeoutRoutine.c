/*
 * XREFs of PopPepIdleTimeoutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopPepArmIdleTimer
 *     PopPepComponentGetResidencyIdleState
 *     PopPepPromoteActivities
 *     PopPepRequestWork
 *     PopPepUpdateIdleState
 */

void PopPepIdleTimeoutRoutine()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rdi
  __int64 i; // rdi
  KIRQL v3; // r15
  unsigned int v4; // ecx
  unsigned int v5; // esi
  _DWORD *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // ebp
  __int64 v9; // r10
  __int64 v10; // rcx
  unsigned int v11; // r8d
  _DWORD *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  int ResidencyIdleState; // eax
  _DWORD *v16; // r10

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&PopPepDeviceListLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&PopPepDeviceListLock, 0, v1, (__int64)&PopPepDeviceListLock);
  }
  if ( v1 )
  {
    *((_BYTE *)v1 + 10) = 1;
  }
  for ( i = PopPepDeviceList; (__int64 *)i != &PopPepDeviceList; i = *(_QWORD *)i )
  {
    if ( (*(_BYTE *)(i + 16) & 1) == 0 )
    {
      v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(i + 64));
      if ( *(_BYTE *)(i + 136) )
      {
        v4 = *(_DWORD *)(i + 180);
        v5 = *(_DWORD *)(i + 120);
        if ( v4 )
        {
          v6 = (_DWORD *)(i + 296);
          v7 = v4;
          do
          {
            v5 += *v6;
            v6 += 52;
            --v7;
          }
          while ( v7 );
          v8 = 0;
          do
          {
            v9 = i + 208LL * v8 + 192;
            if ( *(_DWORD *)(v9 + 176) != *(_DWORD *)(v9 + 188) - 1
              && !**(_DWORD **)(v9 + 72)
              && !**(_DWORD **)(v9 + 80) )
            {
              v13 = *(_QWORD *)(v9 + 136);
              if ( *(__int64 *)&SharedUserData.InterruptTime.LowPart > v13 )
              {
                v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v13;
                if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v13) > *(_QWORD *)(v9 + 120) )
                {
                  *(_QWORD *)(v9 + 120) = v14;
                  ResidencyIdleState = PopPepComponentGetResidencyIdleState(i + 208LL * v8 + 192, v14);
                  if ( v16[40] != ResidencyIdleState )
                  {
                    v16[40] = ResidencyIdleState;
                    PopPepUpdateIdleState(i, v16, 1);
                  }
                }
              }
            }
            ++v8;
          }
          while ( v8 < *(_DWORD *)(i + 180) );
        }
        PopPepPromoteActivities(i, 0LL, 3);
        v10 = *(unsigned int *)(i + 180);
        v11 = *(_DWORD *)(i + 120);
        if ( (_DWORD)v10 )
        {
          v12 = (_DWORD *)(i + 296);
          do
          {
            v11 += *v12;
            v12 += 52;
            --v10;
          }
          while ( v10 );
        }
        PopPepRequestWork(i, v5, v11);
      }
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(i + 64), v3);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopPepDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
  KeLeaveCriticalRegion();
  PopPepArmIdleTimer(1);
}
