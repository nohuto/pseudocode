/*
 * XREFs of CPropertyUI_CreateInstance @ 0x1803F3050
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CPropertyUI@@QEAA@XZ @ 0x1803F2998 (--0CPropertyUI@@QEAA@XZ.c)
 *     ?Release@CPropertyUI@@UEAAKXZ @ 0x1803F2F10 (-Release@CPropertyUI@@UEAAKXZ.c)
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
      v5 = QISearch(v7, &stru_180656ED8, a2, a3);
      CPropertyUI::Release(v8);
    }
  }
  return v5;
}
