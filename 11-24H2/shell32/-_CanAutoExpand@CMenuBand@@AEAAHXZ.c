/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18006F3E8
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18006DDD0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18006F180 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801A6020 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180225DA8 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555454 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?GetState@CMenuBand@@UEAAJPEAH000@Z @ 0x180555B60 (-GetState@CMenuBand@@UEAAJPEAH000@Z.c)
 *     ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x180556010 (-IsExpanded@CMenuBand@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::_CanAutoExpand(CMenuBand *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = SHWindowsPolicy(&POLID_AlwaysShowClassicMenu);
  v3 = 0;
  if ( !v2 )
    return (*((_DWORD *)this + 76) & 0x100) != 0;
  return v3;
}
