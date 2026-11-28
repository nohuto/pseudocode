/*
 * XREFs of ??0CRecycleBinCleaner@@QEAA@XZ @ 0x1803ED3AC
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x1803ED840 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     <none>
 */

CRecycleBinCleaner *__fastcall CRecycleBinCleaner::CRecycleBinCleaner(CRecycleBinCleaner *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
  return this;
}
