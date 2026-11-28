/*
 * XREFs of CThumbnail_CreateInstance @ 0x1803A9640
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CThumbnail@@UEAAKXZ @ 0x1803A8B70 (-Release@CThumbnail@@UEAAKXZ.c)
 */

__int64 __fastcall CThumbnail_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CObjectWithSite *v5; // rax
  CObjectWithSite *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CObjectWithSite *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite(v5);
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *(_QWORD *)v6 = &CThumbnail::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CThumbnail::`vftable'{for `IThumbnail3'};
    *((_DWORD *)v6 + 6) = 1;
    v7 = QISearch(v6, &stru_180656290, a2, a3);
    CThumbnail::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
