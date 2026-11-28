/*
 * XREFs of ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x180563A2C
 * Callers:
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x18055DB20 (-SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x180562770 (-Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItems@@QEAA@PEAVCFolder@@H@Z @ 0x180563890 (--0CFolderItems@@QEAA@PEAVCFolder@@H@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x180564150 (-Release@CFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItems_Create(struct CFolder *a1, __int64 a2, struct FolderItems **ppv)
{
  unsigned int v5; // ebx
  CFolderItems *v6; // rax
  CFolderItems *v7; // rax
  CFolderItems *v8; // rdi

  *ppv = 0LL;
  v5 = -2147024882;
  v6 = (CFolderItems *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CFolderItems::CFolderItems(v6, a1);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180627710, &GUID_744129e0_cbe5_11ce_8350_444553540000, (void **)ppv);
      CFolderItems::Release(v8);
    }
  }
  return v5;
}
