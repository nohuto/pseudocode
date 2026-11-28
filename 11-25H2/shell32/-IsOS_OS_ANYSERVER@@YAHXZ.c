/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180138D38
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180134180 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180151510 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1801515B8 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x180295020 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     DllInstall @ 0x18029C580 (DllInstall.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x1802C1DB0 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802FFFE0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x18032ADBC (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803B07B0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CDCE0 (-Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803E7960 (-TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1804297A0 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804F03D0 (IsPersonalizationFeatureAvailable.c)
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x1805C22B0 (-BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
