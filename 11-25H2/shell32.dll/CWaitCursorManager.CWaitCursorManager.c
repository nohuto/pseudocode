/*
 * XREFs of ??0CWaitCursorManager@@AEAA@XZ
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     <none>
 */

CWaitCursorManager *__fastcall CWaitCursorManager::CWaitCursorManager(CWaitCursorManager *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CWaitCursorManager::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  return this;
}
