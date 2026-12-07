/*
 * XREFs of _CAppCursorManager::_ShowHideAppStartingCursor_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CAppCursorManager::_ShowHideAppStartingCursor_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>((CSafeServiceSite **)(a2 + 32));
}
