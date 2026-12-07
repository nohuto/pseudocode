/*
 * XREFs of Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DisableDwmSwCursorMoveSize@@YAHH@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 *     EditionEnableSoftwareCursorForDCompk
 *     MagContextThreadCallout
 *     MagpDestroyLensContext
 *     MagSetLensContextInformation
 *     NtUserEnableSoftwareCursorForScreenCapture
 *     NtUserGetDwmCursorShape
 *     ReadCursorSuppressionConfig
 *     SetMouseTrails
 * Callees:
 *     Feature_DesktopDWMCursor__private_IsEnabledFallback
 */

__int64 Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DesktopDWMCursor__private_featureState & 0x10) != 0 )
  {
    return Feature_DesktopDWMCursor__private_featureState & 1;
  }
  else
  {
    return Feature_DesktopDWMCursor__private_IsEnabledFallback(
             (unsigned int)Feature_DesktopDWMCursor__private_featureState,
             3);
  }
}
