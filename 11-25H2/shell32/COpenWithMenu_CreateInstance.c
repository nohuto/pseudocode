/*
 * XREFs of COpenWithMenu_CreateInstance @ 0x180198430
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x18015A9B0 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     ??0COpenWithMenu@@IEAA@XZ @ 0x1801984C4 (--0COpenWithMenu@@IEAA@XZ.c)
 */

__int64 __fastcall COpenWithMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  COpenWithMenu *v7; // rax
  COpenWithMenu *v8; // rax
  COpenWithMenu *v9; // rdi

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v7 = (COpenWithMenu *)operator new(0x78uLL);
    if ( v7 )
    {
      v8 = COpenWithMenu::COpenWithMenu(v7);
      v9 = v8;
      if ( v8 )
      {
        v5 = QISearch(v8, &stru_180627AD0, a2, a3);
        COpenWithMenu::Release(v9);
      }
    }
  }
  return v5;
}
