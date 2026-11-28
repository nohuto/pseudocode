/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18019C7D4
 * Callers:
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$1 @ 0x180600A83 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$2 @ 0x180600A95 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$2.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$1 @ 0x180600AB9 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$2 @ 0x180600ACB (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$2.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$0 @ 0x180606B86 (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$1 @ 0x180606BBC (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$1.c)
 *     _CFolderMenu::_ComposeMenuFromEnumCommand_::_1_::dtor$2 @ 0x18060806A (_CFolderMenu--_ComposeMenuFromEnumCommand_--_1_--dtor$2.c)
 *     _CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor$5 @ 0x18060C25C (_CTypeAheadSearchHistorySettings--ClearSearchHistory_--_1_--dtor$5.c)
 *     _CreateMruList_::_1_::dtor$1 @ 0x18060C26E (_CreateMruList_--_1_--dtor$1.c)
 *     _CTypeAheadFramework::ClearHistory_::_1_::dtor$0 @ 0x18060C280 (_CTypeAheadFramework--ClearHistory_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
