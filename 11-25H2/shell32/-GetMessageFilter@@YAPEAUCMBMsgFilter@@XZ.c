/*
 * XREFs of ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BC64C
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800BA874 (--1CMenuBand@@EEAA@XZ.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800BB880 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800BC0B0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800BC3CC (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800BC750 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800BD070 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x1800BE10C (--0CMenuBand@@QEAA@XZ.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18019FB20 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180565DC0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x180567674 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18056791C (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18056DC00 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x180575784 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180579B60 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x18057C9E0 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18057D0B0 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18057F960 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180580024 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x180587AB0 (-MsgHook@CMenuAgent@@SA_JH_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BC6D8 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 */

struct CMBMsgFilter *GetMessageFilter(void)
{
  DWORD v0; // ecx
  LPVOID Value; // rbx
  _DWORD *v2; // rax

  v0 = g_tlsMessageFilter;
  if ( g_tlsMessageFilter == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsMessageFilter, L"MessageFilter");
    v0 = g_tlsMessageFilter;
    if ( g_tlsMessageFilter == -1 )
      return (struct CMBMsgFilter *)&g_msgfilter;
  }
  Value = TlsGetValue(v0);
  if ( !Value )
  {
    v2 = operator new(0x240uLL);
    Value = v2;
    if ( !v2 )
      return (struct CMBMsgFilter *)&g_msgfilter;
    v2[130] |= 0x40u;
    TlsSetValue(g_tlsMessageFilter, v2);
  }
  return (struct CMBMsgFilter *)Value;
}
