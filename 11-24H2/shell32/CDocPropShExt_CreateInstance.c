/*
 * XREFs of CDocPropShExt_CreateInstance @ 0x18040BF20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CSummaryPage@@QEAA@XZ @ 0x180408BBC (--0CSummaryPage@@QEAA@XZ.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x180409CD0 (-Release@CSummaryPage@@UEAAKXZ.c)
 */

__int64 __fastcall CDocPropShExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CSummaryPage *v6; // rax
  CSummaryPage *v7; // rax
  CSummaryPage *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSummaryPage *)operator new(0x70uLL);
  if ( v6 )
  {
    v7 = CSummaryPage::CSummaryPage(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180640060, a2, a3);
      CSummaryPage::Release(v8);
    }
  }
  return v5;
}
