/*
 * XREFs of CVerPropertySetStg_CreateInstance @ 0x18013BD00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CVersionPropertyStore@@QEAA@XZ @ 0x18013BD88 (--0CVersionPropertyStore@@QEAA@XZ.c)
 *     ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x18013BDD0 (-Release@CVersionPropertyStore@@UEAAKXZ.c)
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
      v5 = QISearch(v7, &stru_180622EE0, a2, a3);
      CVersionPropertyStore::Release(v8);
    }
  }
  return v5;
}
