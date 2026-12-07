/*
 * XREFs of PciSetHardwarePowerStateDispatch
 * Callers:
 *     PciPowerDownDeviceByPolicy
 *     PciPowerDownDeviceTimerDpc
 *     PciPowerUpDevice
 * Callees:
 *     PciSetHardwarePowerStateLogError
 *     PciSetHardwarePowerStatePreamble
 *     PciStallForPowerChange
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDDDL
 *     WPP_RECORDER_SF_DDL
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, int a2)
{
  int v4; // r15d
  char v5; // r14
  KIRQL v6; // r12
  int v7; // edi
  unsigned int v8; // r8d
  int v10; // r10d
  __int64 v11; // [rsp+30h] [rbp-68h]
  __int64 v12; // [rsp+38h] [rbp-60h]
  __int64 v13; // [rsp+40h] [rbp-58h]
  __int64 v14; // [rsp+48h] [rbp-50h]
  __int16 v15; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+B0h] [rbp+18h] BYREF

  v15 = 0;
  QpcTimeStamp = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DDL(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      4u,
      6u,
      0x26u,
      (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1712) & 0x20000000) != 0 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(a1 + 1380);
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1640));
  if ( v4 || (v7 = PciSetHardwarePowerStatePreamble(a1, a2, &v15), v7 >= 0) )
  {
    if ( PciKsrShutdown
      && a2 != 1
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing )
    {
      v10 = *(_DWORD *)(a1 + 36);
      LODWORD(v12) = (unsigned __int8)v10 >> 5;
      WPP_RECORDER_SF_DDDDDL(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
        *(unsigned __int16 *)(a1 + 42),
        *(unsigned __int16 *)(a1 + 40),
        0x27u,
        (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        *(_DWORD *)(a1 + 32),
        v10 & 0x1F,
        v12,
        *(unsigned __int16 *)(a1 + 40),
        *(unsigned __int16 *)(a1 + 42),
        *(_DWORD *)(a1 + 1372));
    }
    if ( *(_DWORD *)(a1 + 1372) != a2 && (!PciKsrShutdown || a2 == 1) )
    {
      if ( !v4 )
      {
        if ( PciKsrShutdown
          && a2 != 1
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing )
        {
          LODWORD(v14) = *(unsigned __int16 *)(a1 + 42);
          LODWORD(v13) = *(unsigned __int16 *)(a1 + 40);
          LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
          LODWORD(v11) = *(_DWORD *)(a1 + 36) & 0x1F;
          WPP_RECORDER_SF_DDDDD(
            *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
            3u,
            9u,
            0x28u,
            (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
            *(_DWORD *)(a1 + 32),
            v11,
            v12,
            v13,
            v14);
        }
        v8 = *(unsigned __int8 *)(a1 + 55) + 4;
        v15 = v15 & 0xFFFC | ((_BYTE)a2 - 1) & 3;
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v15, v8, 2u);
        *(_BYTE *)(a1 + 1556) = 100;
        if ( a2 == 1 )
        {
          *(_QWORD *)(a1 + 1648) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        }
      }
      v5 = 1;
    }
    v7 = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1640), v6);
    if ( v5 )
    {
      v7 = PciStallForPowerChange(a1, a2);
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741608 )
      {
        PciSetHardwarePowerStateLogError(a1, a2);
      }
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1640), v6);
  }
  return (unsigned int)v7;
}
