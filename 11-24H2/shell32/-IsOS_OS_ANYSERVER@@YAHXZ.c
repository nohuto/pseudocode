/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180140F18
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18005FFFC (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18013C520 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180157B90 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180157C38 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1802959C0 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     DllInstall @ 0x18029CF20 (DllInstall.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x1802C0530 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802F8240 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x18032382C (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803A8960 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C5E40 (-Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFAC0 (-TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x180421320 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804E37D0 (IsPersonalizationFeatureAvailable.c)
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x1805AC790 (-BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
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
