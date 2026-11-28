/*
 * XREFs of CACLCustomMRU_CreateInstance @ 0x180163190
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CACLMRU@@QEAA@XZ @ 0x1801632BC (--0CACLMRU@@QEAA@XZ.c)
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x180163460 (-Release@CACLMRU@@UEAAKXZ.c)
 */

__int64 __fastcall CACLCustomMRU_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLMRU *v5; // rax
  CACLMRU *v6; // rax
  CACLMRU *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CACLMRU *)operator new(0x48uLL);
  if ( v5 && (v6 = CACLMRU::CACLMRU(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_180610480, a2, a3);
    CACLMRU::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
