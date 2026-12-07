/*
 * XREFs of EngMulDiv
 * Callers:
 *     ?ApplyCursorDisplayChangeOptions@CCursorClip@@AEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?ApplyDeadZoneJumpIfNeeded@DeadzoneJumping@CCursorClip@@QEAA_NUtagPOINT@@PEBUtagRECT@@PEAU3@@Z
 *     ?BuildEnvironment@CPTPProcessor@@AEAAXQEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?ConvertExplicitCoordinatesToAbsolute@MouseInputDataEx@CMouseProcessor@@QEAAXXZ
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 *     ?PopulatePTPProperties@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAX1@Z
 *     ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     ?TransformTPScreenToHimetric@CPTPProcessor@@CA?AUtagPOINT@@PEAUtagHID_POINTER_DEVICE_INFO@@U2@@Z
 *     ?vMakeIso@DC@@QEAAXXZ
 *     InitLoadResources
 *     NtUserGetDpiForMonitor
 *     rimDoProcessAnyPointerDeviceInput
 *     RIMTransformCoordinates
 *     RIMUpdatePointerDeviceScalingInfo
 * Callees:
 *     <none>
 */

INT __stdcall EngMulDiv(INT a, INT b, INT c)
{
  INT v4; // eax
  unsigned int v5; // ecx
  INT v6; // r8d
  int v7; // r10d
  unsigned __int64 v8; // rax
  INT v9; // ecx
  INT result; // eax

  v4 = -a;
  if ( a >= 0 )
  {
    v4 = a;
  }
  v5 = ((a >> 31) & 0xFFFFFFFE) + 1;
  v6 = -b;
  if ( b > 0 )
  {
    v6 = b;
  }
  v7 = -v5;
  if ( b >= 0 )
  {
    v7 = v5;
  }
  if ( c )
  {
    if ( c < 0 )
    {
      v7 = -v7;
      c = -c;
    }
    v8 = (v4 * (__int64)v6 + c / 2) / c;
    v9 = 0x7FFFFFFF;
    if ( v8 <= 0x7FFFFFFF )
    {
      v9 = -(int)v8;
      if ( v7 > 0 )
      {
        return v8;
      }
      return v9;
    }
    if ( v7 > 0 )
    {
      return v9;
    }
    return 0x80000000;
  }
  else
  {
    result = 0x80000000;
    if ( v7 > 0 )
    {
      return 0x7FFFFFFF;
    }
  }
  return result;
}
