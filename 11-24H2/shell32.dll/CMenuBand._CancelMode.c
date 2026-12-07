/*
 * XREFs of ?_CancelMode@CMenuBand@@AEAAXK@Z
 * Callers:
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z
 *     ?DoDefaultAction@CMenuBand@@UEAAJPEAUtagVARIANT@@@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?OnSelect@CMenuBand@@UEAAJK@Z
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callees:
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z
 */

void __fastcall CMenuBand::_CancelMode(struct IUnknown **this, unsigned int a2, const struct _GUID *a3)
{
  if ( ((_DWORD)this[42] & 0x200) != 0 )
  {
    CMenuBand::UIActivateIO((CMenuBand *)(this + 3), 0, 0LL);
  }
  else
  {
    IUnknown_OnSelect(this[1], a2, a3);
  }
  CMenuBand::_OnExpandChange((CMenuBand *)this, 2u);
}
