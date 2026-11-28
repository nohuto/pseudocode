/*
 * XREFs of PciEnablePme @ 0x140008448
 * Callers:
 *     PciDevice_WaitWake @ 0x140003D30 (PciDevice_WaitWake.c)
 *     PciPowerUpDeviceTimerCallback @ 0x14000D080 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x140003990 (WPP_RECORDER_SF_Dq.c)
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x140009F40 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

void __fastcall PciEnablePme(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // bl
  __int64 v6; // r8
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 1688) & 0x800LL) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 1712);
    v7 = 0;
    if ( (v2 & 0x20000000) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x1000uLL);
      if ( !(unsigned __int8)PciIsDeviceConfigSpaceUnavailable(a1) )
      {
        v4 = (KSPIN_LOCK *)(v3 + 1640);
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1640));
        PciReadDeviceConfig(a1, &v7, (unsigned int)*(unsigned __int8 *)(a1 + 55) + 4, 2LL);
        v6 = (unsigned int)*(unsigned __int8 *)(a1 + 55) + 4;
        v7 |= 0x100u;
        PciWriteDeviceConfig(a1, &v7, v6, 2LL);
        KeReleaseSpinLock(v4, v5);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_Dq(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      4u,
      6u,
      0x2Cu,
      (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
      a1);
  }
}
