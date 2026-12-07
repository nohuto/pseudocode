/*
 * XREFs of ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 * Callers:
 *     ?_UpdateFinalSize@CTouchPressHoldVisual@@IEAAXXZ
 *     ?EnsureSecondaryWindowRepresentation@CIconicAnimatedVisual@@QEAAJXZ
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 * Callees:
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetScaleFactorForMonitorImp(__int64 a1, enum DEVICE_SCALE_FACTOR *a2)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-68h]
  _OWORD v5[2]; // [rsp+48h] [rbp-40h] BYREF
  int v6; // [rsp+68h] [rbp-20h]

  v6 = 0;
  *(_QWORD *)&v4 = 100LL;
  *((_QWORD *)&v4 + 1) = 0x6000000064LL;
  v5[1] = 0LL;
  v5[0] = v4;
  result = CImmersiveOrPrimaryMonitor::Init((CImmersiveOrPrimaryMonitor *)v5, a1);
  *a2 = v5[0];
  return result;
}
