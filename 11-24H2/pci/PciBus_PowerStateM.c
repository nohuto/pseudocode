/*
 * XREFs of PciBus_PowerStateM @ 0x1400031E4
 * Callers:
 *     PciBusSystemPowerCompletion @ 0x140002CC0 (PciBusSystemPowerCompletion.c)
 *     PciBus_PowerCompletion @ 0x140002EA0 (PciBus_PowerCompletion.c)
 *     PciBusDevicePowerNotRequired @ 0x1400030F0 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x140003170 (PciBusDevicePowerRequired.c)
 *     PciBus_PassWakeEvent @ 0x140003910 (PciBus_PassWakeEvent.c)
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 * Callees:
 *     WPP_RECORDER_SF_DL @ 0x1400033A8 (WPP_RECORDER_SF_DL.c)
 *     WPP_RECORDER_SF_DLL @ 0x140003570 (WPP_RECORDER_SF_DLL.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

void __fastcall PciBus_PowerStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  void (__fastcall *v5)(__int64); // rsi
  int v6; // r8d
  KIRQL v7; // r14
  __int64 v8; // rdx
  int v9; // edi
  int v10; // edx
  int v11; // r8d

  v3 = a2;
  v5 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 888), a2, a3, 28);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v8 = v3 + 10LL * *(int *)(a1 + 624);
  v9 = *((_DWORD *)&PciBus_State + v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 888), v8, v6, 29);
  if ( v9 == 20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 888), v8, v6, 30);
  }
  else
  {
    while ( 1 )
    {
      *(_DWORD *)(a1 + 624) = v9;
      v5 = (void (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v9 + 3);
      if ( (*((_DWORD *)&PciBus_State + 10 * v9 + 8) & 1) == 0 )
        break;
      v5 = 0LL;
      v9 = (*((__int64 (__fastcall **)(__int64))&PciBus_State + 5 * v9 + 3))(a1);
      if ( v9 == 20 )
        break;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 888), v10, v11, 31);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v7);
  if ( v5 )
    v5(a1);
}
