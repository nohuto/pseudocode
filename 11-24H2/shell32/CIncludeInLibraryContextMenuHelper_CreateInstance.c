/*
 * XREFs of CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180517FB4
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180516C60 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CIncludeInLibraryContextMenuHelper@@QEAA@IPEAUHMENU__@@@Z @ 0x180515F44 (--0CIncludeInLibraryContextMenuHelper@@QEAA@IPEAUHMENU__@@@Z.c)
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180516EE0 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper_CreateInstance(int a1, HMENU a2, __int64 a3, void **a4)
{
  unsigned int v7; // ebx
  CIncludeInLibraryContextMenuHelper *v8; // rax
  CIncludeInLibraryContextMenuHelper *v9; // rax
  CIncludeInLibraryContextMenuHelper *v10; // rdi

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CIncludeInLibraryContextMenuHelper *)operator new(0x118uLL);
  if ( v8 )
  {
    v9 = CIncludeInLibraryContextMenuHelper::CIncludeInLibraryContextMenuHelper(v8, a1, a2);
    v10 = v9;
    if ( v9 )
    {
      v7 = QISearch(
             v9,
             &`CIncludeInLibraryContextMenuHelper::QueryInterface'::`2'::qit,
             &GUID_c8730a0e_4d28_4813_b152_7f2d156ea908,
             a4);
      CIncludeInLibraryContextMenuHelper::Release(v10);
    }
  }
  return v7;
}
