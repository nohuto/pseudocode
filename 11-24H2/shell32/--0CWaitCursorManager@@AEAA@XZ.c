/*
 * XREFs of ??0CWaitCursorManager@@AEAA@XZ @ 0x180133E10
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A2A80 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180125A80 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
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
