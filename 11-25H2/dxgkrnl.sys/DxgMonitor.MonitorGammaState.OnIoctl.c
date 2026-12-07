/*
 * XREFs of ?OnIoctl@MonitorGammaState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 * Callers:
 *     ?_DispatchIoctrls@DXGMONITOR@@QEBAJKKPEAXK0PEA_KK@Z
 * Callees:
 *     ?_QueryColorSpaceTransformCaps@MonitorGammaState@DxgMonitor@@AEBAJKPEAXPEA_K@Z
 *     ?_QueryScalarMultiplierCaps@MonitorGammaState@DxgMonitor@@AEBAJKPEAXPEA_K@Z
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?_SetScalarMultiplier@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::OnIoctl(
        DXGMONITOR **this,
        int a2,
        unsigned int a3,
        float *a4,
        unsigned int a5,
        _OWORD *a6,
        unsigned __int64 *a7)
{
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx

  v10 = a2 - 2297856;
  if ( !v10 )
  {
    return DxgMonitor::MonitorGammaState::_QueryColorSpaceTransformCaps(this, a5, a6, a7);
  }
  v11 = v10 - 4;
  if ( v11 )
  {
    v12 = v11 - 4;
    if ( v12 )
    {
      v13 = v12 - 4;
      if ( v13 )
      {
        if ( v13 == 4 && (unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
        {
          return DxgMonitor::MonitorGammaState::_SetScalarMultiplier((DxgMonitor::MonitorGammaState *)this, a3, a4);
        }
      }
      else if ( (unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
      {
        return DxgMonitor::MonitorGammaState::_QueryScalarMultiplierCaps(
                 (DxgMonitor::MonitorGammaState *)this,
                 a5,
                 a6,
                 a7);
      }
      return 3221225659LL;
    }
    else
    {
      *a7 = 0LL;
      return 0LL;
    }
  }
  else
  {
    *a7 = 0LL;
    return DxgMonitor::MonitorGammaState::_SetColorSpaceTransform(this, a3, (int *)a4);
  }
}
