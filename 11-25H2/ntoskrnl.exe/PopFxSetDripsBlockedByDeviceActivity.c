/*
 * XREFs of PopFxSetDripsBlockedByDeviceActivity
 * Callers:
 *     PopFxPlatformStateAvailable
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxUpdateDeviceIRPhaseAccounting
 *     PopFxUpdateGlobalDeviceAccountingInfo
 */

void __fastcall PopFxSetDripsBlockedByDeviceActivity(char a1)
{
  KIRQL v2; // di

  v2 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
  if ( byte_140F0E9C1 )
  {
    if ( PopFxGlobalDeviceAccountingInfo == a1 )
    {
      goto LABEL_7;
    }
    if ( a1 )
    {
      qword_140F0E9C8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      PopFxUpdateGlobalDeviceAccountingInfo(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0LL);
    }
  }
  if ( PopFxGlobalDeviceAccountingInfo != a1 )
  {
    PopFxGlobalDeviceAccountingInfo = a1;
    PopFxUpdateDeviceIRPhaseAccounting(a1);
  }
LABEL_7:
  KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v2);
}
