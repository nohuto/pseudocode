/*
 * XREFs of ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CAppCursorManager::_ShowHideAppStartingCursor_::_1_::dtor$0
 *     _CAutoWaitCursor::CAutoWaitCursor_::_1_::dtor$0
 *     _CAutoWaitCursor::CAutoWaitCursor_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(CSafeServiceSite **a1)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(a1);
}
