/*
 * XREFs of ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18022F7D0
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18006EC00 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555454 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x1805561A0 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x1805651C4 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805654DC (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x180566008 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x180566120 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x1805669E0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18056CAF0 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::_SubMenuOnSelect(CMenuBand *this, unsigned int a2)
{
  struct IUnknown *v2; // r8

  v2 = (struct IUnknown *)*((_QWORD *)this + 39);
  if ( *((_QWORD *)this + 40) )
    v2 = (struct IUnknown *)*((_QWORD *)this + 40);
  return IUnknown_OnSelect(v2, a2, (const struct _GUID *)v2);
}
