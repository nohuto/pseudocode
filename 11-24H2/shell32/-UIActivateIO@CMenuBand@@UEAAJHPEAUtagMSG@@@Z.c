/*
 * XREFs of ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x18021F890
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18006E360 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801A6020 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021F844 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x1802237B8 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555454 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x180565130 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::UIActivateIO(CMenuBand *this, int a2, struct tagMSG *a3)
{
  return CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 24), a2, a3, 1);
}
