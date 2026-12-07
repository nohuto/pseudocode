/*
 * XREFs of ??4?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAAEAV0@AEAV0@@Z
 * Callers:
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?_SetScalarMultiplier@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 * Callees:
 *     ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 */

ReferenceCounted **__fastcall auto_rc<DXGK_GAMMA_RAMP>::operator=(ReferenceCounted **a1, ReferenceCounted **a2)
{
  ReferenceCounted *v4; // rdx

  v4 = *a2;
  *a2 = 0LL;
  auto_rc<DXGK_GAMMA_RAMP>::reset(a1, v4);
  return a1;
}
