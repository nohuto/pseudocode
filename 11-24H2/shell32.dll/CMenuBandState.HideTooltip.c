/*
 * XREFs of ?HideTooltip@CMenuBandState@@QEAAXH@Z
 * Callers:
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?PositionSubmenu@CMenuToolbarBase@@QEAAJH@Z
 *     ?v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z
 * Callees:
 *     <none>
 */

void __fastcall CMenuBandState::HideTooltip(CMenuBandState *this, int a2)
{
  int v3; // eax
  HWND v4; // rcx

  v3 = *((_DWORD *)this + 18) & 8;
  if ( v3 )
  {
    v4 = (HWND)*((_QWORD *)this + 6);
  }
  else
  {
    v4 = (HWND)*((_QWORD *)this + 5);
  }
  if ( v4 && (*((_BYTE *)this + 72) & 4) != 0 && (!v3 || a2) )
  {
    SendMessageW(v4, 0x411u, 0LL, 0LL);
    *((_DWORD *)this + 18) &= ~4u;
  }
}
