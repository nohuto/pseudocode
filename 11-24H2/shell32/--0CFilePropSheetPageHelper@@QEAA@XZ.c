/*
 * XREFs of ??0CFilePropSheetPageHelper@@QEAA@XZ @ 0x180389138
 * Callers:
 *     CFilePropSheetPageHelper_CreateInstance @ 0x18039BE70 (CFilePropSheetPageHelper_CreateInstance.c)
 * Callees:
 *     <none>
 */

CFilePropSheetPageHelper *__fastcall CFilePropSheetPageHelper::CFilePropSheetPageHelper(CFilePropSheetPageHelper *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFilePropSheetPageHelper::`vftable';
  return this;
}
