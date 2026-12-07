/*
 * XREFs of ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     ?_DeleteItem@CMenuSFToolbar@@MEAAJH@Z
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HWND __fastcall CMenuBandState::GetWorkerWindow(CMenuBandState *this, HWND a2)
{
  HWND v3; // rcx
  HWND result; // rax
  HWND Ancestor; // rax

  v3 = (HWND)*((_QWORD *)this + 4);
  if ( !v3 )
  {
    return 0LL;
  }
  result = (HWND)*((_QWORD *)this + 7);
  if ( !result )
  {
    Ancestor = GetAncestor(v3, 2u);
    result = (HWND)SHCreateWorkerWindowW(
                     (__int64)HiddenWndProc,
                     (__int64)Ancestor,
                     128LL,
                     0x80000000LL,
                     0LL,
                     (__int64)Ancestor);
    *((_QWORD *)this + 7) = result;
  }
  return result;
}
