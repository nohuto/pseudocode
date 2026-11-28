/*
 * XREFs of ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x180275BAC
 * Callers:
 *     SetNavPaneContextMenuShowNetworkOption @ 0x180275FA0 (SetNavPaneContextMenuShowNetworkOption.c)
 *     SetNavPaneContextMenuShowThisPCOption @ 0x180275FC0 (SetNavPaneContextMenuShowThisPCOption.c)
 *     ?SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z @ 0x18034DFB0 (-SetCheckState@NavPanePinnedFolderOptionBase@@UEAAJH@Z.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180369700 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802756A8 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x18053534C (BroadcastNavPaneSettingChangeAsync.c)
 */

__int64 __fastcall SetNavPaneContextMenuOption(__int64 a1, int a2, int a3)
{
  int v5; // esi
  int v6; // eax
  char v8[4]; // [rsp+30h] [rbp-28h] BYREF
  int Buffer; // [rsp+34h] [rbp-24h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0;
  v8[0] = 0;
  v5 = a1;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(a1, v8, &v10) >= 0 && v8[0] )
    v6 = v10 & ~(a2 | a3);
  else
    v6 = 0;
  if ( !v5 )
    a2 = a3;
  v10 = v6 | a2;
  Buffer = v6 | a2;
  RtlPublishWnfStateData(WNF_SHEL_FILE_EXPLORER_PINNED_FOLDERS, 0LL, &Buffer, 4u, 0LL);
  BroadcastNavPaneSettingChangeAsync(1LL);
  return 0LL;
}
