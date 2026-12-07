/*
 * XREFs of Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetMouseTrails@CursorApiRouter@@QEAAXI@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     _anonymous_namespace_::xxxRestoreMouseCursors
 * Callees:
 *     Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledFallback
 */

__int64 Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CursorTrailsAndMouseRestoreFix__private_featureState & 0x10) != 0 )
  {
    return Feature_CursorTrailsAndMouseRestoreFix__private_featureState & 1;
  }
  else
  {
    return Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledFallback(
             (unsigned int)Feature_CursorTrailsAndMouseRestoreFix__private_featureState,
             3);
  }
}
