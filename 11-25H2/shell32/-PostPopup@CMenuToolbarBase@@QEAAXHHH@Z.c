/*
 * XREFs of ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180575A9C
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800BAFE0 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x1802205F4 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z @ 0x1805762B4 (-_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180576890 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z @ 0x180576D60 (-_OnKey@CMenuToolbarBase@@IEAAHHII@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x180576FA0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801C91B8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18022C320 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

void __fastcall CMenuToolbarBase::PostPopup(CMenuBand **this, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  WPARAM v4; // rdi
  HWND v8; // rcx

  v4 = a2;
  if ( a2 != -1 )
  {
    CMenuBand::_SubMenuOnSelect(this[5], 2u);
    CMenuBand::SetTracked(this[5], (HWND *)this);
    v8 = (HWND)*((_QWORD *)this[5] + 34);
    if ( v8 )
      v8 = (HWND)*((_QWORD *)v8 + 4);
    if ( !v8 )
      v8 = (HWND)this[2];
    PostMessageW(v8, g_nMBPopupOpen, v4, a3 | ((unsigned __int64)a4 << 16));
  }
}
