/*
 * XREFs of CDefViewPersistHistory_CreateInstance @ 0x1803E5730
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CDefViewPersistHistory@@QEAA@XZ @ 0x180095DF4 (--0CDefViewPersistHistory@@QEAA@XZ.c)
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x180095E40 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 */

__int64 __fastcall CDefViewPersistHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CDefViewPersistHistory *v6; // rax
  CDefViewPersistHistory *v7; // rax
  CDefViewPersistHistory *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDefViewPersistHistory *)operator new(0x28uLL);
  if ( v6 )
  {
    v7 = CDefViewPersistHistory::CDefViewPersistHistory(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18060FF40, a2, a3);
      CDefViewPersistHistory::Release(v8);
    }
  }
  return v5;
}
