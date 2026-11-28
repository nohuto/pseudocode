/*
 * XREFs of ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x1805266B4
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x1805274A0 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 * Callees:
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x18022EBAC (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 */

void __fastcall CIncludeInLibraryContextMenuHelper::~CIncludeInLibraryContextMenuHelper(
        CIncludeInLibraryContextMenuHelper *this)
{
  unsigned int v1; // ebx
  HLOCAL *v2; // rdi

  *(_QWORD *)this = &CIncludeInLibraryContextMenuHelper::`vftable';
  v1 = 0;
  v2 = (HLOCAL *)((char *)this + 8);
  do
  {
    _FreeIncludeInLibraryItem(*v2);
    ++v1;
    ++v2;
  }
  while ( v1 < 0x20 );
}
