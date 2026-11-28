/*
 * XREFs of CExplorerBrowser_CreateInstance @ 0x180138CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CExplorerBrowser@@QEAA@XZ @ 0x180138EBC (--0CExplorerBrowser@@QEAA@XZ.c)
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1801391C0 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 */

__int64 __fastcall CExplorerBrowser_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CExplorerBrowser *v6; // rax
  CExplorerBrowser *v8; // rax
  CExplorerBrowser *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CExplorerBrowser *)operator new(0x4C0uLL);
  if ( v6 )
  {
    v8 = CExplorerBrowser::CExplorerBrowser(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_18060C070, a2, a3);
      CExplorerBrowser::Release((CExplorerBrowser *)((char *)v9 + 16));
    }
  }
  return v5;
}
