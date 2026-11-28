/*
 * XREFs of ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180566D64
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800BB880 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800BC3CC (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800BC750 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180566988 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x180567D68 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x180575784 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x18057C9E0 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180580024 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::RetakeCapture(CMBMsgFilter *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    if ( (*((_DWORD *)this + 130) & 0x11) == 0x10 )
      SetCapture(v2);
  }
}
