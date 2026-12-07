/*
 * XREFs of ??1?$ComPtr@VGhostDivider@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CWRLImpWndProc_GhostDivider_::s_WndProcBase_::_1_::dtor$0
 *     _GhostDivider_CreateInstance_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_GhostDivider_GhostDivider_IPriviledgedPositioner___&_IApplicationView___&_IImmersiveMonitorManager___&_HWND_____&_enum_GhostDividerPlacement_&_enum_GhostDividerSize_&__::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<GhostDivider>::~ComPtr<GhostDivider>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease(a1);
}
