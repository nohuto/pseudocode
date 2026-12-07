/*
 * XREFs of PopFxSetGlobalDeviceAccountingEnabled
 * Callers:
 *     PopFxPauseDeviceAccounting
 *     PopFxResumeDeviceAccounting
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxUpdateGlobalDeviceAccountingInfo
 */

void __fastcall PopFxSetGlobalDeviceAccountingEnabled(char a1)
{
  KIRQL v2; // r10

  v2 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
  if ( a1 )
  {
    if ( PopFxGlobalDeviceAccountingInfo )
    {
      qword_140F0E9C8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      *(_QWORD *)&xmmword_140F0E9E0 = xmmword_140F0E9E0 + 1;
    }
  }
  else if ( PopFxGlobalDeviceAccountingInfo )
  {
    PopFxUpdateGlobalDeviceAccountingInfo(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0x47868C00uLL);
  }
  byte_140F0E9C1 = a1;
  KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v2);
}
