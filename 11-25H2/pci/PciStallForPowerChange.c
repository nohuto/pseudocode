/*
 * XREFs of PciStallForPowerChange @ 0x14000AF50
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x14000BFCC (PciSetHardwarePowerStateDispatch.c)
 *     PciDebugDevicePowerCallback @ 0x1400236A0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1400239D0 (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007790C (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001C844 (WPP_RECORDER_SF_DDD_ea_14001C844.c)
 *     WPP_RECORDER_SF_DDDDDLs @ 0x140027B40 (WPP_RECORDER_SF_DDDDDLs.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  KIRQL CurrentIrql; // si
  ULONG *i; // rdi
  char v6; // cl
  const char *v8; // r9
  int v9; // edx
  int v10; // edx
  __int16 v11; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  v11 = 0;
  if ( (PciKsrBoot || PciKsrShutdown)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing )
  {
    v8 = "KSR Boot";
    if ( !PciKsrBoot )
      v8 = "KSR Shutdown";
    WPP_RECORDER_SF_DDDDDLs(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      *(unsigned __int16 *)(a1 + 40),
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      (_DWORD)v8);
  }
  CurrentIrql = KeGetCurrentIrql();
LABEL_4:
  for ( i = (ULONG *)(a1 + 1380); ; KeStallExecutionProcessor(*i) )
  {
    v6 = *(_BYTE *)(a1 + 1556);
    if ( !v6 )
      break;
    if ( v6 != 100 )
    {
      PciReadDeviceConfig(a1, &v11, (unsigned int)*(unsigned __int8 *)(a1 + 55) + 4, 2LL);
      if ( (v11 & 3) == a2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1556) == 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing )
      {
        v9 = v11 & 3;
        LOBYTE(v9) = 4;
        WPP_RECORDER_SF_DDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          v9,
          6,
          42,
          (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          v11 & 3);
      }
      i = (ULONG *)(a1 + 1380);
      *(_DWORD *)(a1 + 1380) = 1000;
    }
    --*(_BYTE *)(a1 + 1556);
    if ( CurrentIrql < 2u )
    {
      Interval.QuadPart = (int)(-10 * *i);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
      goto LABEL_4;
    }
    if ( CurrentIrql == 2 )
      return 3221225688LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v10 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      v10,
      6,
      43,
      (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  return 3221225862LL;
}
