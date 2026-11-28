/*
 * XREFs of CDrawPercentFull_CreateInstance @ 0x180418F00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDrawProgressBase@@UEAAKXZ @ 0x180194270 (-Release@CDrawProgressBase@@UEAAKXZ.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CDrawProgressBase@@QEAA@XZ @ 0x1804146C8 (--0CDrawProgressBase@@QEAA@XZ.c)
 */

__int64 __fastcall CDrawPercentFull_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CDrawProgressBase *v6; // rax
  CDrawProgressBase *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDrawProgressBase *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x40uLL);
    CDrawProgressBase::CDrawProgressBase(v7);
    *(_QWORD *)v7 = &CDrawPercentFull::`vftable';
    v5 = QISearch(v7, &stru_18062AC50, a2, a3);
    CDrawProgressBase::Release(v7);
  }
  return v5;
}
