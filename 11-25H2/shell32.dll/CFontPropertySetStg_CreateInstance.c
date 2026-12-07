/*
 * XREFs of CFontPropertySetStg_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFontPropertySetStg@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CFontPropertySetStg@@UEAAKXZ
 */

__int64 __fastcall CFontPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CFontPropertySetStg *v6; // rax
  CFontPropertySetStg *v7; // rax
  CFontPropertySetStg *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFontPropertySetStg *)operator new(0x30uLL);
  if ( v6 )
  {
    v7 = CFontPropertySetStg::CFontPropertySetStg(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180629250, a2, a3);
      CFontPropertySetStg::Release(v8);
    }
  }
  return v5;
}
