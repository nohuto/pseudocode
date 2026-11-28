/*
 * XREFs of HidFdoUpdateIdleEnabledInWmi @ 0x18001DF90
 * Callers:
 *     HidpToggleSelSusp @ 0x18001DF10 (HidpToggleSelSusp.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qc @ 0x18002659C (WPP_RECORDER_AND_TRACE_SF_qc.c)
 */

bool __fastcall HidFdoUpdateIdleEnabledInWmi(__int64 a1, char a2)
{
  bool v4; // dl
  KIRQL v5; // al
  int v6; // edi
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v4 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qc(
      WPP_GLOBAL_Control->AttachedDevice,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(a1 + 672));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v6 = *(_DWORD *)(a1 + 1756);
  NewIrql = v5;
  *(_DWORD *)(a1 + 1756) = v6 & 0xFFFFFFF7 | (a2 != 0 ? 8 : 0);
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), NewIrql);
  return (v6 & 8) != 0;
}
