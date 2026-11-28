/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x18000D194
 * Callers:
 *     HidpFdoSendD0IrpInS0Idle @ 0x18000B414 (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x18000B854 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpPdoPowerUpPoCompletion @ 0x18000B970 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 *     HidpPdoStartDevice @ 0x1800401A8 (HidpPdoStartDevice.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidpFdoSleepstudyHelperComponentActiveSafe @ 0x18001BF48 (HidpFdoSleepstudyHelperComponentActiveSafe.c)
 *     HidpFdoSleepstudyHelperComponentInactiveSafe @ 0x18001BFB8 (HidpFdoSleepstudyHelperComponentInactiveSafe.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v5; // al
  int v6; // r8d
  int v7; // edx
  unsigned int v8; // r8d
  __int64 v9; // rdx
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1792);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v6 = 0;
  NewIrql = v5;
  LOBYTE(v7) = 1;
  if ( a2 == 1 )
    v6 = 2;
  v8 = *(_DWORD *)(a1 + 1768) & 0xFFFFFFFD | v6;
  *(_DWORD *)(a1 + 1768) = v8;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    LOBYTE(v7) = 0;
  }
  if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      v7,
      v8,
      *(_QWORD *)(a1 + 672),
      4,
      9,
      37,
      (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
      *(_QWORD *)a1,
      a2);
  }
  v9 = a1 + 2144;
  if ( (*(_DWORD *)(a1 + 1768) & 2) != 0 )
    HidpFdoSleepstudyHelperComponentInactiveSafe(a1, v9);
  else
    HidpFdoSleepstudyHelperComponentActiveSafe(a1, v9);
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
