/*
 * XREFs of ??0CRecycleBinCleaner@@QEAA@XZ @ 0x1803E4F8C
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x1803E5420 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     <none>
 */

CRecycleBinCleaner *__fastcall CRecycleBinCleaner::CRecycleBinCleaner(CRecycleBinCleaner *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRecycleBinCleaner::`vftable';
  return this;
}
