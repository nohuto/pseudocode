/*
 * XREFs of CAnimateWindowSize_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAnimateWindowSize@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CAnimateWindowSize@@UEAAKXZ
 */

__int64 __fastcall CAnimateWindowSize_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CAnimateWindowSize *v6; // rax
  CAnimateWindowSize *v7; // rax
  CAnimateWindowSize *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAnimateWindowSize *)operator new(0x10uLL);
  if ( v6 )
  {
    v7 = CAnimateWindowSize::CAnimateWindowSize(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180657CA0, a2, a3);
      CAnimateWindowSize::Release(v8);
    }
  }
  return v5;
}
