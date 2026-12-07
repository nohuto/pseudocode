/*
 * XREFs of ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z
 * Callees:
 *     ??$NotifyHomeFolderUpdated@I@FileExplorerTelemetry@@SAX$$QEAI@Z
 */

void __fastcall NotifyHomeFolderUpdated(int a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  FileExplorerTelemetry::NotifyHomeFolderUpdated<unsigned int>(&v1);
  SHChangeNotify(4096, 5u, L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL);
}
