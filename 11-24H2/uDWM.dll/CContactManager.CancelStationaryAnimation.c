/*
 * XREFs of ?CancelStationaryAnimation@CContactManager@@AEAAXIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 * Callees:
 *     ?FindStationaryAnimation@CContactManager@@AEAAHIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?RemoveAt@?$DynArray@UCStationaryAnimation@@$0A@@@QEAAJI@Z
 *     ?StopRemoveFromRootNodeAndReleaseNoNULL@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 */

__int64 __fastcall CContactManager::CancelStationaryAnimation(__int64 a1, int a2)
{
  __int64 result; // rax
  CContactManager *v4; // rcx
  unsigned int v5; // edi

  result = CContactManager::FindStationaryAnimation(a1, a2, 1);
  v5 = result;
  if ( (int)result >= 0 )
  {
    CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(
      v4,
      *(struct CTouchVisual **)(*(_QWORD *)(a1 + 120) + 24LL * (unsigned int)result + 16));
    return DynArray<CStationaryAnimation,0>::RemoveAt((__int64 *)(a1 + 120), v5);
  }
  return result;
}
