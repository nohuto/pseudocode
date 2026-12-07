/*
 * XREFs of ??1?$ComPtr@VCLauncherTipContextMenu@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CLauncherTipContextMenu::_EnsureMenu_::_1_::dtor$1
 *     _CLauncherTipContextMenu::_EnsureMenu_::_1_::dtor$2
 *     _CWRLImpWndProc_CLauncherTipContextMenu_::s_WndProcBase_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLauncherTipContextMenu_IUnknown__::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLauncherTipContextMenu@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::~ComPtr<CLauncherTipContextMenu>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalRelease(a1);
}
