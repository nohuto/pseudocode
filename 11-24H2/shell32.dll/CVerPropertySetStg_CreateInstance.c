/*
 * XREFs of CVerPropertySetStg_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVersionPropertyStore@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CVersionPropertyStore@@UEAAKXZ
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
