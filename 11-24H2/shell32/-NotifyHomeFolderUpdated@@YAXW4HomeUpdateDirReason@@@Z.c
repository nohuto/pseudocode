/*
 * XREFs of ?NotifyHomeFolderUpdated@@YAXW4HomeUpdateDirReason@@@Z @ 0x18036A044
 * Callers:
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18036A510 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18036AC60 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805BE754 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x1805BED2C (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z @ 0x1805C0CD0 (-SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805C0DD0 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805C0ED0 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805C0FD4 (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ??$NotifyHomeFolderUpdated@I@FileExplorerTelemetry@@SAX$$QEAI@Z @ 0x180366DB8 (--$NotifyHomeFolderUpdated@I@FileExplorerTelemetry@@SAX$$QEAI@Z.c)
 */

void __fastcall NotifyHomeFolderUpdated(int a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  FileExplorerTelemetry::NotifyHomeFolderUpdated<unsigned int>(&v1);
  SHChangeNotify(4096, 5u, L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL);
}
