/*
 * XREFs of CDrawProgressBar_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDrawProgressBase@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CDrawProgressBase@@UEAAKXZ
 *     memset_0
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
    v5 = QISearch(v7, &stru_18062AC50, a2, a3);
    CDrawProgressBase::Release(v7);
  }
  return v5;
}
