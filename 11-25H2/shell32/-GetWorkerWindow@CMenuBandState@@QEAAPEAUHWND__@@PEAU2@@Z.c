/*
 * XREFs of ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800BD124
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800BC3CC (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800BC750 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180579790 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180579800 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18057B7E0 (-_DeleteItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x18057C9E0 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CMenuBandState::GetWorkerWindow(CMenuBandState *this, HWND a2)
{
  HWND v3; // rcx
  HWND result; // rax
  HWND Ancestor; // [rsp+28h] [rbp-10h]

  v3 = (HWND)*((_QWORD *)this + 4);
  if ( !v3 )
    return 0LL;
  result = (HWND)*((_QWORD *)this + 7);
  if ( !result )
  {
    Ancestor = GetAncestor(v3, 2u);
    result = (HWND)SHCreateWorkerWindowW(HiddenWndProc, Ancestor, 128LL);
    *((_QWORD *)this + 7) = result;
  }
  return result;
}
