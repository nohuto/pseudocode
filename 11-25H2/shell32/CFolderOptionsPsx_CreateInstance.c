/*
 * XREFs of CFolderOptionsPsx_CreateInstance @ 0x1804E0E30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CFolderOptionsPsx@@AEAA@XZ @ 0x1804E05CC (--0CFolderOptionsPsx@@AEAA@XZ.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1804E0C60 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderOptionsPsx_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CFolderOptionsPsx *v6; // rax
  CFolderOptionsPsx *v7; // rax
  CFolderOptionsPsx *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderOptionsPsx *)operator new(0x48uLL);
  if ( v6 )
  {
    v7 = CFolderOptionsPsx::CFolderOptionsPsx(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180659AD0, a2, a3);
      CFolderOptionsPsx::Release(v8);
    }
  }
  return v5;
}
