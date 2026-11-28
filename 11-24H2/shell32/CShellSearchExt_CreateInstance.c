/*
 * XREFs of CShellSearchExt_CreateInstance @ 0x18043CE60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CShellSearchExt@@QEAA@XZ @ 0x18043CA10 (--0CShellSearchExt@@QEAA@XZ.c)
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x18043CCC0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 */

__int64 __fastcall CShellSearchExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CShellSearchExt *v5; // rax
  CShellSearchExt *v6; // rax
  CShellSearchExt *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CShellSearchExt *)operator new(0x20uLL);
  if ( v5 && (v6 = CShellSearchExt::CShellSearchExt(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_180640970, a2, a3);
    CShellSearchExt::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
