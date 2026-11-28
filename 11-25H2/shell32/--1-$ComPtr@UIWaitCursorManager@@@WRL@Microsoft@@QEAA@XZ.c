/*
 * XREFs of ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C1E4C
 * Callers:
 *     _CAppCursorManager::_ShowHideAppStartingCursor_::_1_::dtor$0 @ 0x1805FE8FA (_CAppCursorManager--_ShowHideAppStartingCursor_--_1_--dtor$0.c)
 *     _CAutoWaitCursor::CAutoWaitCursor_::_1_::dtor$0 @ 0x1805FE934 (_CAutoWaitCursor--CAutoWaitCursor_--_1_--dtor$0.c)
 *     _CAutoWaitCursor::CAutoWaitCursor_::_1_::dtor$1 @ 0x1805FE946 (_CAutoWaitCursor--CAutoWaitCursor_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(CSafeServiceSite **a1)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(a1);
}
