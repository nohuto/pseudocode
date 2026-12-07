/*
 * XREFs of PciEnablePme
 * Callers:
 *     PciDevice_WaitWake
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_Dq
 */

void __fastcall PciEnablePme(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  KSPIN_LOCK *v4; // rdi
  KIRQL v5; // bl
  unsigned int v6; // r8d
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 1688) & 0x800LL) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 1712);
    v7 = 0;
    if ( (v2 & 0x20000000) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x1000uLL);
      if ( !PciIsDeviceConfigSpaceUnavailable(a1) )
      {
        v4 = (KSPIN_LOCK *)(v3 + 1640);
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1640));
        PciReadDeviceConfig(a1, (unsigned __int8 *)&v7, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
        v6 = *(unsigned __int8 *)(a1 + 55) + 4;
        v7 |= 0x100u;
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v7, v6, 2u);
        KeReleaseSpinLock(v4, v5);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_Dq(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      4u,
      6u,
      0x2Cu,
      (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
      a1);
  }
}
