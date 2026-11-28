/*
 * XREFs of ??0CIncludeInLibraryContextMenuHelper@@QEAA@IPEAUHMENU__@@@Z @ 0x180515F44
 * Callers:
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180517FB4 (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 * Callees:
 *     <none>
 */

CIncludeInLibraryContextMenuHelper *__fastcall CIncludeInLibraryContextMenuHelper::CIncludeInLibraryContextMenuHelper(
        CIncludeInLibraryContextMenuHelper *this,
        int a2,
        HMENU a3)
{
  CIncludeInLibraryContextMenuHelper *result; // rax

  *((_DWORD *)this + 66) = 1;
  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  result = this;
  *((_DWORD *)this + 67) = a2;
  *((_QWORD *)this + 34) = a3;
  return result;
}
