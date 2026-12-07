/*
 * XREFs of PpmMediaBufferingWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmAcquireLock
 *     PpmEventMediaBufferingNotify
 *     PpmPdcNotifyMediaBufferingUpdate
 *     PpmReleaseLock
 */

void PpmMediaBufferingWorker()
{
  KIRQL v0; // al
  char v1; // bl
  __int64 v2; // rdx
  int v3; // r8d
  bool v4; // di
  __int64 v5; // rcx

  while ( 1 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&PpmMediaBufferingWork);
    v1 = byte_140F0E589;
    if ( byte_140F0E589 == byte_140F0D0AC )
    {
      break;
    }
    byte_140F0D0AC = byte_140F0E589;
    KeReleaseSpinLock(&PpmMediaBufferingWork, v0);
    PpmEventMediaBufferingNotify(v1);
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, v2, v3);
    v4 = 1;
    if ( !PpmLowPowerProfile )
    {
      if ( v1 )
      {
        v4 = 0;
      }
      else
      {
        v4 = PpmPdcMediaEngaged != 0;
      }
    }
    PpmReleaseLock(&PpmPerfPolicyLock);
    if ( v4 )
    {
      LOBYTE(v5) = v1;
      PpmPdcMediaEngaged = v1;
      PpmPdcNotifyMediaBufferingUpdate(v5);
    }
  }
  byte_140F0E588 = 0;
  KeReleaseSpinLock(&PpmMediaBufferingWork, v0);
}
