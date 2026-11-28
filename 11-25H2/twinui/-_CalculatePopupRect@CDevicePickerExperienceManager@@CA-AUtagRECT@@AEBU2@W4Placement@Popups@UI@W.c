/*
 * XREFs of ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1801E8548
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x1801E8460 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x180127C28 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x1803961DC (-ConstraintFromWindow@Immersive@UI@Windows@@YA-AVCConstraint@123@PEAUHWND__@@@Z.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x180396514 (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::_CalculatePopupRect(__int64 a1, __int64 a2, int a3, HWND a4)
{
  HMONITOR v8; // rax
  int v9; // eax
  int v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+34h] [rbp-1Ch]
  _BYTE v13[24]; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+70h] [rbp+20h] BYREF

  v11 = 400;
  v12 = 415;
  v8 = MonitorFromWindow(a4, 2u);
  if ( v8 )
  {
    v14 = 0;
    if ( (int)GetScaleFactorForMonitor(v8, &v14) >= 0 )
    {
      v11 = (int)(float)((float)(400 * v14) / 100.0);
      v12 = (int)(float)((float)(415 * v14) / 100.0);
    }
  }
  Windows::UI::Immersive::ConstraintFromWindow(v13, a4);
  v14 = 0;
  v9 = WinRtPlacementToFlyoutPlacement(a3);
  ((void (__fastcall *)(__int64, _BYTE *, int *, __int64, int, int *))Windows::UI::Immersive::QueryRelativePosition)(
    a1,
    v13,
    &v11,
    a2,
    v9,
    &v14);
  return a1;
}
