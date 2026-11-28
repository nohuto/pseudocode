/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x14000BFCC
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x14000A690 (PciPowerDownDeviceByPolicy.c)
 *     PciPowerUpDevice @ 0x14000E3E8 (PciPowerUpDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x140027810 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStatePreamble @ 0x14000ABA0 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x14000AF50 (PciStallForPowerChange.c)
 *     WPP_RECORDER_SF_DDL @ 0x14000FC50 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140013558 (WPP_RECORDER_SF_DDDDD.c)
 *     PciSetHardwarePowerStateLogError @ 0x1400278B8 (PciSetHardwarePowerStateLogError.c)
 *     WPP_RECORDER_SF_DDDDDL @ 0x1400279FC (WPP_RECORDER_SF_DDDDDL.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  int v4; // edx
  int v5; // r15d
  char v6; // r14
  KIRQL v7; // r12
  int v8; // edi
  unsigned int v9; // r8d
  int v11; // edx
  __int16 v12; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+18h] BYREF

  v12 = 0;
  v13 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v4 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      v4,
      6,
      38,
      (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_BYTE *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 1712) & 0x20000000) != 0 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 1380);
  v6 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1640));
  if ( v5 || (v8 = PciSetHardwarePowerStatePreamble(a1, a2, &v12), v8 >= 0) )
  {
    if ( PciKsrShutdown
      && a2 != 1
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_DDDDDL(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
        *(unsigned __int16 *)(a1 + 42),
        *(unsigned __int16 *)(a1 + 40),
        39,
        (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        *(_WORD *)(a1 + 40),
        *(_WORD *)(a1 + 42),
        *(_DWORD *)(a1 + 1372));
    }
    if ( *(_DWORD *)(a1 + 1372) != a2 && (!PciKsrShutdown || a2 == 1) )
    {
      if ( !v5 )
      {
        if ( PciKsrShutdown
          && a2 != 1
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing )
        {
          v11 = *(unsigned __int16 *)(a1 + 40);
          LOBYTE(v11) = 3;
          WPP_RECORDER_SF_DDDDD(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
            v11,
            9,
            40,
            (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
            *(_DWORD *)(a1 + 32),
            *(_DWORD *)(a1 + 36) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
            *(_WORD *)(a1 + 40),
            *(_WORD *)(a1 + 42));
        }
        v9 = *(unsigned __int8 *)(a1 + 55) + 4;
        v12 = v12 & 0xFFFC | ((_BYTE)a2 - 1) & 3;
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v12, v9, 2u);
        *(_BYTE *)(a1 + 1556) = 100;
        if ( a2 == 1 )
          *(_QWORD *)(a1 + 1648) = KeQueryInterruptTimePrecise(&v13);
      }
      v6 = 1;
    }
    v8 = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1640), v7);
    if ( v6 )
    {
      v8 = PciStallForPowerChange(a1, a2);
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741608 )
        PciSetHardwarePowerStateLogError(a1, a2);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1640), v7);
  }
  return (unsigned int)v8;
}
