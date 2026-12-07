/*
 * XREFs of ??0CFilePropSheetPageHelper@@QEAA@XZ
 * Callers:
 *     CFilePropSheetPageHelper_CreateInstance
 * Callees:
 *     <none>
 */

CFilePropSheetPageHelper *__fastcall CFilePropSheetPageHelper::CFilePropSheetPageHelper(CFilePropSheetPageHelper *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFilePropSheetPageHelper::`vftable';
  return this;
}
