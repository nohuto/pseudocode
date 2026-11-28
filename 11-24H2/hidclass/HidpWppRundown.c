/*
 * XREFs of HidpWppRundown @ 0x180023020
 * Callers:
 *     HidClassEtwEnableCallback @ 0x180016464 (HidClassEtwEnableCallback.c)
 *     HidClassWppEnableCallback @ 0x180022864 (HidClassWppEnableCallback.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x18001031C (HidpWppDumpFdo.c)
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001FF94 (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     WPP_RECORDER_AND_TRACE_SF_ @ 0x1800236D0 (WPP_RECORDER_AND_TRACE_SF_.c)
 */

void HidpWppRundown()
{
  bool v0; // dl
  KIRQL v1; // al
  __int64 v2; // rbx
  char v3; // di
  KIRQL v4; // si
  int v5; // edx
  int v6; // r8d

  v0 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v0 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->AttachedDevice,
      v0,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      g_RecorderLog);
  v1 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v2 = allFdoExtensions;
  v3 = 0;
  v4 = v1;
  while ( v2 )
  {
    HidpWppDumpFdo(v2);
    v2 = *(_QWORD *)(v2 + 496);
    ++v3;
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v4);
  LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->AttachedDevice,
      v5,
      v6,
      g_RecorderLog,
      4,
      1,
      79,
      (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      v3);
  }
}
