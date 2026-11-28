/*
 * XREFs of CVerPropertySetStg_CreateInstance @ 0x180144790
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CVersionPropertyStore@@QEAA@XZ @ 0x180144818 (--0CVersionPropertyStore@@QEAA@XZ.c)
 *     ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x180144860 (-Release@CVersionPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CVerPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CVersionPropertyStore *v6; // rax
  CVersionPropertyStore *v7; // rax
  CVersionPropertyStore *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CVersionPropertyStore *)operator new(0x240uLL);
  if ( v6 )
  {
    v7 = CVersionPropertyStore::CVersionPropertyStore(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18060C540, a2, a3);
      CVersionPropertyStore::Release(v8);
    }
  }
  return v5;
}
