/*
 * XREFs of CInfoBarManager_CreateInstance @ 0x180424CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CInfoBarManager@@QEAA@XZ @ 0x180424BC0 (--0CInfoBarManager@@QEAA@XZ.c)
 *     ?Release@CInfoBarManager@@UEAAKXZ @ 0x180424CB0 (-Release@CInfoBarManager@@UEAAKXZ.c)
 */

__int64 __fastcall CInfoBarManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CInfoBarManager *v6; // rax
  CInfoBarManager *v7; // rax
  CInfoBarManager *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CInfoBarManager *)operator new(0x10uLL);
  if ( v6 )
  {
    v7 = CInfoBarManager::CInfoBarManager(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CInfoBarManager::QueryInterface'::`2'::qit, a2, a3);
      CInfoBarManager::Release(v8);
    }
  }
  return v5;
}
