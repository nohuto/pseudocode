/*
 * XREFs of ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021F844
 * Callers:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18006E174 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18006E360 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18006EC00 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x18006F74C (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18006FAD0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z @ 0x180555250 (-DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555454 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x1805561A0 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x180557608 (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x180566008 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18006E7F0 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x18021F890 (-UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z.c)
 */

void __fastcall CMenuBand::_CancelMode(struct IUnknown **this, unsigned int a2, const struct _GUID *a3)
{
  if ( ((_DWORD)this[42] & 0x200) != 0 )
    CMenuBand::UIActivateIO((CMenuBand *)(this + 3), 0, 0LL);
  else
    IUnknown_OnSelect(this[1], a2, a3);
  CMenuBand::_OnExpandChange((CMenuBand *)this, 2u);
}
