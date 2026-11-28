/*
 * XREFs of CMoveToMenu_CreateInstance @ 0x1804D4080
 * Callers:
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1804D3B4C (-_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUICont.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyMoveToMenu@@QEAA@I@Z @ 0x1804D07B8 (--0CCopyMoveToMenu@@QEAA@I@Z.c)
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x1804D2890 (-Release@CCopyMoveToMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CMoveToMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCopyMoveToMenu *v6; // rax
  CCopyMoveToMenu *v7; // rax
  CCopyMoveToMenu *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyMoveToMenu *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CCopyMoveToMenu::CCopyMoveToMenu(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CCopyMoveToMenu::QueryInterface'::`2'::qit, a2, a3);
      CCopyMoveToMenu::Release(v8);
    }
  }
  return v5;
}
