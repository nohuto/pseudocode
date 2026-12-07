/*
 * XREFs of PciStallForPowerChange
 * Callers:
 *     PciDebugDevicePowerCallback
 *     PciEarlyRestoreDevice
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDDDLs
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  KIRQL CurrentIrql; // si
  ULONG *i; // rdi
  char v6; // cl
  int v8; // r10d
  const char *v9; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int16 v14; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  v14 = 0;
  if ( (PciKsrBoot || PciKsrShutdown)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing )
  {
    v8 = *(_DWORD *)(a1 + 36);
    v9 = "KSR Boot";
    if ( !PciKsrBoot )
    {
      v9 = "KSR Shutdown";
    }
    WPP_RECORDER_SF_DDDDDLs(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      *(unsigned __int16 *)(a1 + 40),
      (unsigned __int8)v8 >> 5,
      (__int64)v9,
      MessageGuid,
      *(_DWORD *)(a1 + 32),
      v8 & 0x1F,
      (unsigned __int8)v8 >> 5,
      *(_WORD *)(a1 + 40),
      *(_WORD *)(a1 + 42),
      a2,
      v9);
  }
  CurrentIrql = KeGetCurrentIrql();
LABEL_4:
  for ( i = (ULONG *)(a1 + 1380); ; KeStallExecutionProcessor(*i) )
  {
    v6 = *(_BYTE *)(a1 + 1556);
    if ( !v6 )
    {
      break;
    }
    if ( v6 != 100 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v14, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
      if ( (v14 & 3) == a2 - 1 )
      {
        return 0LL;
      }
      if ( *(_BYTE *)(a1 + 1556) == 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing )
      {
        LODWORD(v13) = v14 & 3;
        LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
        LODWORD(v11) = *(_DWORD *)(a1 + 36) & 0x1F;
        WPP_RECORDER_SF_DDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
          4u,
          6u,
          0x2Au,
          (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
          v11,
          v12,
          v13);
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
    {
      return 3221225688LL;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
    LODWORD(v11) = *(_DWORD *)(a1 + 36) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      4u,
      6u,
      0x2Bu,
      (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      v11,
      v12);
  }
  return 3221225862LL;
}
