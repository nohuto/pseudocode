/*
 * XREFs of CShellFolderSet_CreateInstance @ 0x1801A6F50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CShellFolderSet@@QEAA@XZ @ 0x1801A6FE4 (--0CShellFolderSet@@QEAA@XZ.c)
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x1801A8CD0 (-Release@CShellFolderSet@@UEAAKXZ.c)
 */

__int64 __fastcall CShellFolderSet_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CShellFolderSet *v7; // rax
  CShellFolderSet *v8; // rax
  CShellFolderSet *v9; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v7 = (CShellFolderSet *)operator new(0x88uLL);
    if ( v7 )
    {
      v8 = CShellFolderSet::CShellFolderSet(v7);
      v9 = v8;
      if ( v8 )
      {
        v5 = QISearch(v8, &stru_180625F90, a2, a3);
        CShellFolderSet::Release(v9);
      }
    }
  }
  return v5;
}
