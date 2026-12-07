/*
 * XREFs of Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CopyPointersIntoFrame@CPTPProcessor@@AEAAXPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     Feature_PTPEngineFullTouchInfo__private_IsEnabledFallback
 */

__int64 Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PTPEngineFullTouchInfo__private_featureState & 0x10) != 0 )
  {
    return Feature_PTPEngineFullTouchInfo__private_featureState & 1;
  }
  else
  {
    return Feature_PTPEngineFullTouchInfo__private_IsEnabledFallback(
             (unsigned int)Feature_PTPEngineFullTouchInfo__private_featureState,
             3);
  }
}
