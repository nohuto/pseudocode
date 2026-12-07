/*
 * XREFs of ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 * Callers:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z
 *     ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ
 *     ?accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 *     ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z
 *     ?GetSubMenu@CMenuBand@@UEAAJPEAUtagVARIANT@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z
 *     ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z
 *     ?v_GetState@CMenuStaticToolbar@@MEAAJHPEAUtagSMDATA@@@Z
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetButtonCmd(HWND a1, int a2)
{
  unsigned int v2; // ebx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]

  v2 = -1;
  *(_OWORD *)lParam = 0LL;
  v5 = 0LL;
  if ( a1 && (unsigned int)SendMessageW(a1, 0x417u, a2, (LPARAM)lParam) )
  {
    return HIDWORD(lParam[0]);
  }
  return v2;
}
