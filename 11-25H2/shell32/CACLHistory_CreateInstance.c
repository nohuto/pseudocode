/*
 * XREFs of CACLHistory_CreateInstance @ 0x180448860
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CACLHistory@@QEAA@XZ @ 0x1804481B8 (--0CACLHistory@@QEAA@XZ.c)
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x180448410 (-Release@CACLHistory@@UEAAKXZ.c)
 */

__int64 __fastcall CACLHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLHistory *v5; // rax
  CACLHistory *v6; // rax
  CACLHistory *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CACLHistory *)operator new(0x40uLL);
  if ( v5 && (v6 = CACLHistory::CACLHistory(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_180657D90, a2, a3);
    CACLHistory::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
