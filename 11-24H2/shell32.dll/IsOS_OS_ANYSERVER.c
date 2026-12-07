/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     DllInstall
 *     IsPersonalizationFeatureAvailable
 * Callees:
 *     __security_check_cookie
 *     memset_0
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
  {
    return (unsigned __int8)(v3 - 2) <= 1u;
  }
  return Version;
}
