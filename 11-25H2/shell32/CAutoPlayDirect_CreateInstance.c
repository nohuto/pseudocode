/*
 * XREFs of CAutoPlayDirect_CreateInstance @ 0x180308980
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAutoPlayDirect@@QEAA@XZ @ 0x1802FEDD0 (--0CAutoPlayDirect@@QEAA@XZ.c)
 *     ?Release@CAutoPlayDirect@@UEAAKXZ @ 0x1803036F0 (-Release@CAutoPlayDirect@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoPlayDirect_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CAutoPlayDirect *v6; // rax
  CAutoPlayDirect *v7; // rax
  CAutoPlayDirect *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoPlayDirect *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CAutoPlayDirect::CAutoPlayDirect(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180654910, a2, a3);
      CAutoPlayDirect::Release(v8);
    }
  }
  return v5;
}
