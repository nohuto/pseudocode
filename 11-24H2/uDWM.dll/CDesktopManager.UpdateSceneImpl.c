/*
 * XREFs of ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?UpdateScene@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ?DestroyPendingSprites@CWindowList@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?SendRoundTripRequest@CDesktopManager@@QEAAJPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopManager::UpdateSceneImpl(CDesktopManager *this, CVisualProxy **a2, __int64 a3)
{
  CDesktopManager *v3; // rbx
  __int64 (__fastcall *v4)(CVisualProxy **, __int64, __int64); // rax
  signed __int32 v5; // eax
  unsigned __int32 v6; // edi
  __int64 result; // rax
  unsigned int v8; // ebx

  v3 = CDesktopManager::s_pDesktopManagerInstance;
  v4 = (__int64 (__fastcall *)(CVisualProxy **, __int64, __int64))*((_QWORD *)*a2 + 6);
  if ( v4 == CContainerVisual::RenderRecursive )
  {
    v5 = CContainerVisual::RenderRecursive(a2, (__int64)a2, a3);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(CVisualProxy **))v4)(a2);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x6CDu, 0LL);
    return v6;
  }
  CWindowList::DestroyPendingSprites(*((struct CWindowData ****)v3 + 53));
  if ( *((_BYTE *)v3 + 18) || !*((_DWORD *)v3 + 138) || *((_BYTE *)v3 + 19) )
  {
    return v6;
  }
  *((_BYTE *)v3 + 19) = 1;
  result = CDesktopManager::SendRoundTripRequest(v3, 0LL);
  v8 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0x6DEu, 0LL);
    return v8;
  }
  return result;
}
