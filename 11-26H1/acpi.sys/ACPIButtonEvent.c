/*
 * XREFs of ACPIButtonEvent
 * Callers:
 *     ACPIButtonDeviceControl
 *     ACPICMButtonNotify
 *     ACPICMLidSetPowerCompletion
 *     ACPICMLidWorker
 *     ACPIInterruptServiceRoutineDPC
 * Callees:
 *     ACPIButtonCompletePendingIrps
 *     AcpiDiagTraceButtonNotification
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIButtonEvent(ULONG_PTR a1, int a2)
{
  __int64 DeviceExtension; // rsi
  int v5; // ebx
  KIRQL v6; // al
  int v7; // edi
  KIRQL v8; // r15
  unsigned int v9; // ebx

  if ( a1 )
  {
    DeviceExtension = ACPIInternalGetDeviceExtension(a1);
    v5 = *(_DWORD *)(DeviceExtension + 200);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 184));
    v7 = *(_DWORD *)(DeviceExtension + 196) | a2;
    v8 = v6;
    if ( (v5 & 4) != 0 )
    {
      if ( (v7 & 0x80080000) == 0 )
      {
LABEL_7:
        *(_DWORD *)(DeviceExtension + 196) = 0;
LABEL_5:
        KeReleaseSpinLock((PKSPIN_LOCK)(DeviceExtension + 184), v8);
        return 259LL;
      }
      v9 = v7 & 0xFFFCFFFF | (*(_BYTE *)(DeviceExtension + 192) != 0 ? 0x10000 : 0x20000);
    }
    else
    {
      v9 = v7;
    }
    *(_DWORD *)(DeviceExtension + 196) = v9;
    if ( !v9 )
    {
      goto LABEL_5;
    }
    AcpiDiagTraceButtonNotification(DeviceExtension, *(_DWORD *)(DeviceExtension + 200), v9);
    if ( !ACPIButtonCompletePendingIrps(a1, v9) )
    {
      goto LABEL_5;
    }
    goto LABEL_7;
  }
  return 0LL;
}
