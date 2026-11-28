/*
 * XREFs of ?Release@CQuickLinks@@UEAAKXZ @ 0x1800BDE60
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800BD070 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800BDAC0 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800BDAE0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     CMenuBand_CreateInstance @ 0x1800BE090 (CMenuBand_CreateInstance.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180565DC0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x1805668A4 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180566988 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?Release@CQuickLinks@@WBA@EAAKXZ @ 0x180566C90 (-Release@CQuickLinks@@WBA@EAAKXZ.c)
 *     ?Release@CISFBand@@WBI@EAAKXZ @ 0x180566CA0 (-Release@CISFBand@@WBI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WCA@EAAKXZ @ 0x180566CB0 (-Release@CQuickLinks@@WCA@EAAKXZ.c)
 *     ?Release@CISFBand@@WCI@EAAKXZ @ 0x180566CC0 (-Release@CISFBand@@WCI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WDA@EAAKXZ @ 0x180566CD0 (-Release@CQuickLinks@@WDA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WDI@EAAKXZ @ 0x180566CE0 (-Release@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WGA@EAAKXZ @ 0x180566CF0 (-Release@CQuickLinks@@WGA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WGI@EAAKXZ @ 0x180566D00 (-Release@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHA@EAAKXZ @ 0x180566D10 (-Release@CMenuBand@@WHA@EAAKXZ.c)
 *     ?Release@CISFBand@@WHI@EAAKXZ @ 0x180566D20 (-Release@CISFBand@@WHI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WIA@EAAKXZ @ 0x180566D30 (-Release@CMenuBand@@WIA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WII@EAAKXZ @ 0x180566D50 (-Release@CMenuBand@@WII@EAAKXZ.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180567370 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x180567D68 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x18056829C (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 *     ?Release@CISFBand@@WBAI@EAAKXZ @ 0x18056A4A0 (-Release@CISFBand@@WBAI@EAAKXZ.c)
 *     ?Release@CISFBand@@WBBA@EAAKXZ @ 0x18056A4C0 (-Release@CISFBand@@WBBA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBBI@EAAKXZ @ 0x18056A4E0 (-Release@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBOA@EAAKXZ @ 0x18056A500 (-Release@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?Release@CQuickLinks@@WBOI@EAAKXZ @ 0x18056A520 (-Release@CQuickLinks@@WBOI@EAAKXZ.c)
 *     CQuickLinks_CreateInstance @ 0x18056D550 (CQuickLinks_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuickLinks::Release(CQuickLinks *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) - 1);
  *((_DWORD *)this + 16) = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CQuickLinks *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
