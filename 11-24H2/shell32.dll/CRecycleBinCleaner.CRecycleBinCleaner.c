/*
 * XREFs of ??0CRecycleBinCleaner@@QEAA@XZ
 * Callers:
 *     CRecycleBinCleaner_CreateInstance
 * Callees:
 *     <none>
 */

CRecycleBinCleaner *__fastcall CRecycleBinCleaner::CRecycleBinCleaner(CRecycleBinCleaner *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
  return this;
}
