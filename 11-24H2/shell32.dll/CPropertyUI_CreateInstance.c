/*
 * XREFs of CPropertyUI_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPropertyUI@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CPropertyUI@@UEAAKXZ
 */

__int64 __fastcall CPropertyUI_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CPropertyUI *v6; // rax
  CPropertyUI *v7; // rax
  CPropertyUI *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CPropertyUI *)operator new(0x10uLL);
  if ( v6 )
  {
    v7 = CPropertyUI::CPropertyUI(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18063FA88, a2, a3);
      CPropertyUI::Release(v8);
    }
  }
  return v5;
}
