/*
 * XREFs of CShellSearchExt_CreateInstance @ 0x180448D30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CShellSearchExt@@QEAA@XZ @ 0x1804488E0 (--0CShellSearchExt@@QEAA@XZ.c)
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x180448B90 (-Release@CShellSearchExt@@UEAAKXZ.c)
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
    v8 = QISearch(v6, &stru_180657DC0, a2, a3);
    CShellSearchExt::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
