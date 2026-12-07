/*
 * XREFs of ?StartStationaryAnimation@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 */

__int64 __fastcall CContactManager::StartStationaryAnimation(
        __int64 a1,
        int a2,
        unsigned int a3,
        POINT *a4,
        _DWORD *a5,
        unsigned __int64 a6)
{
  return CContactManager::StartStationaryAnimationWithDelay(a1, a2, a3, a4, a5, a6, 0);
}
