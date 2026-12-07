/*
 * XREFs of PopFxIsDripsBlockingDevice
 * Callers:
 *     PopFxBuildDripsBlockingDeviceList
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char __fastcall PopFxIsDripsBlockingDevice(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  char v7; // si
  KIRQL v8; // dl
  __int64 i; // rdi
  __int64 v10; // rbx
  KIRQL v11; // dl

  v3 = a1 + 640;
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  if ( *(_DWORD *)(v3 + 16) == 2
    && !PopFxDeviceAccountingPaused
    && *(_BYTE *)(v3 + 8)
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v3 + 24) >= a2 )
  {
    *a3 = -1;
    v7 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v3, v8);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 868); i = (unsigned int)(i + 1) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * i);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 200));
    if ( *(_DWORD *)(v10 + 216) == 2
      && !PopFxDeviceAccountingPaused
      && *(_BYTE *)(v10 + 208)
      && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v10 + 224) >= a2 )
    {
      v7 = 1;
      *a3 = i;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 200), v11);
  }
  return v7;
}
