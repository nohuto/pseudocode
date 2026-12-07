/*
 * XREFs of ??0CInfoBarManager@@QEAA@XZ
 * Callers:
 *     CInfoBarManager_CreateInstance
 * Callees:
 *     <none>
 */

CInfoBarManager *__fastcall CInfoBarManager::CInfoBarManager(CInfoBarManager *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CInfoBarManager::`vftable';
  return this;
}
