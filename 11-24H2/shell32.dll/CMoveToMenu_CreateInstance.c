/*
 * XREFs of CMoveToMenu_CreateInstance
 * Callers:
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z
 * Callees:
 *     ??0CCopyMoveToMenu@@QEAA@I@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ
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
