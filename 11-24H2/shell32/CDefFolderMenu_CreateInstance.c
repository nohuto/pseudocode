/*
 * XREFs of CDefFolderMenu_CreateInstance @ 0x180274C00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x1800449B8 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x180045010 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CDefFolderMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CDefFolderMenu *v6; // rax
  CDefFolderMenu *v7; // rax
  CDefFolderMenu *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDefFolderMenu *)operator new(0x578uLL);
  if ( v6 )
  {
    v7 = CDefFolderMenu::CDefFolderMenu(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CDefFolderMenu::QueryInterface'::`2'::qit, a2, a3);
      CDefFolderMenu::Release(v8);
    }
  }
  return v5;
}
