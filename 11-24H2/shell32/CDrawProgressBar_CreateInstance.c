/*
 * XREFs of CDrawProgressBar_CreateInstance @ 0x180410B20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDrawProgressBase@@UEAAKXZ @ 0x18019ADA0 (-Release@CDrawProgressBase@@UEAAKXZ.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0CDrawProgressBase@@QEAA@XZ @ 0x18040C248 (--0CDrawProgressBase@@QEAA@XZ.c)
 */

__int64 __fastcall CDrawProgressBar_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  CDrawProgressBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x60uLL);
  v7 = (CDrawProgressBase *)v6;
  if ( v6 )
  {
    memset_0(v6 + 8, 0, 0x58uLL);
    CDrawProgressBase::CDrawProgressBase(v7);
    *(_QWORD *)v7 = &CDrawProgressBar::`vftable';
    v5 = QISearch(v7, &stru_180614210, a2, a3);
    CDrawProgressBase::Release(v7);
  }
  return v5;
}
