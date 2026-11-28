/*
 * XREFs of CFontPropertySetStg_CreateInstance @ 0x1803FE970
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1801A3790 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 *     ??0CFontPropertySetStg@@QEAA@XZ @ 0x1803FCDF4 (--0CFontPropertySetStg@@QEAA@XZ.c)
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
