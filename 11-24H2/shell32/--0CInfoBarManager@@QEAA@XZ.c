/*
 * XREFs of ??0CInfoBarManager@@QEAA@XZ @ 0x180424BC0
 * Callers:
 *     CInfoBarManager_CreateInstance @ 0x180424CF0 (CInfoBarManager_CreateInstance.c)
 * Callees:
 *     <none>
 */

CInfoBarManager *__fastcall CInfoBarManager::CInfoBarManager(CInfoBarManager *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CInfoBarManager::`vftable';
  return this;
}
