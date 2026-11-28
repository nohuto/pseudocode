/*
 * XREFs of ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x1802BF8DC
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180195E60 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C35EC (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x18033DD70 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x180345AA0 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 *     ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x18034A0C0 (-InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UEAAJPEAUIPropertyStore@@W4SE.c)
 *     ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z @ 0x18034A120 (-InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z.c)
 *     ?InitializeWithPackageInformation@CApplicationTileInformation@@UEAAJPEBG000H@Z @ 0x18034A2A0 (-InitializeWithPackageInformation@CApplicationTileInformation@@UEAAJPEBG000H@Z.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x18034B210 (-_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18044D6A0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory(void **a1)
{
  return PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a1);
}
