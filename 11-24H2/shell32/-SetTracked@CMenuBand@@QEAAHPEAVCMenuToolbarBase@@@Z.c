/*
 * XREFs of ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801CF168
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18006EC00 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18006FAD0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180170FE0 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555454 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1805570B4 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18055735C (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x180557608 (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z @ 0x180557AE8 (-_OnSelectArrow@CMenuBand@@AEAAXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180564CEC (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x180565130 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805654DC (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1805662D0 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z @ 0x180566F24 (-_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z @ 0x1805670EC (-_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18056CCE4 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18056F3A0 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x180570EF0 (-v_Show@CToolbarMenu@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::SetTracked(CMenuBand *this, HWND *a2)
{
  HWND *v4; // rcx
  HWND v6; // rbx
  int v7; // eax

  v4 = (HWND *)*((_QWORD *)this + 29);
  if ( a2 == v4 )
    return 0LL;
  if ( v4 )
    SendMessageW(v4[2], 0x45Eu, 0xFFFFFFFFFFFFFFFFuLL, 32LL);
  *((_QWORD *)this + 29) = a2;
  if ( a2 )
  {
    v6 = a2[2];
    v7 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( v7 >= 0 )
      NotifyWinEvent(
        0x8005u,
        v6,
        -4,
        (v7 + 1) | ((*(_DWORD *)(*((_QWORD *)this + 29) + 48LL) & 0x10000000) != 0 ? 0x80000000 : 0));
  }
  return 1LL;
}
