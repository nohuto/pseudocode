/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x180194E30
 * Callers:
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$0 @ 0x1805FF0C8 (_CPublishedItemsFolder--v_BindToObject_--_1_--dtor$0.c)
 *     _CUserFilesDescriptionEnum::_InitializeMembers_::_1_::dtor$0 @ 0x18060099D (_CUserFilesDescriptionEnum--_InitializeMembers_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$1 @ 0x180601D45 (_CPackageInstallStateStore--Begin_--_1_--dtor$1.c)
 *     _CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck_::_1_::dtor$4 @ 0x18060520F (_CPCSettingsFolder--_GetScopeItemFlagWithGrepCheck_--_1_--dtor$4.c)
 *     _CPCSettingsFolder::s_CreatePCSettingsPidl_::_1_::dtor$2 @ 0x180605221 (_CPCSettingsFolder--s_CreatePCSettingsPidl_--_1_--dtor$2.c)
 *     _HasRepeatedFileExtensions_::_1_::dtor$1 @ 0x180605BE4 (_HasRepeatedFileExtensions_--_1_--dtor$1.c)
 *     _CFDFolderNotifySource::s_PubSvcListenerCallback_::_1_::dtor$0 @ 0x180606A66 (_CFDFolderNotifySource--s_PubSvcListenerCallback_--_1_--dtor$0.c)
 *     __CopyPropertyIfPresent_::_1_::dtor$1 @ 0x180606A78 (__CopyPropertyIfPresent_--_1_--dtor$1.c)
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$1 @ 0x180606A8A (_CPublishedItemsFolder--v_BindToObject_--_1_--dtor$1.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$0 @ 0x180606A9C (_ConvertMSUriToFileUri_--_1_--dtor$0.c)
 *     _IsValidUserAndMachine_::_1_::dtor$1 @ 0x180606B98 (_IsValidUserAndMachine_--_1_--dtor$1.c)
 *     _CTypedDataThumbnailHandler::GetThumbnail_::_1_::dtor$0 @ 0x180606BF2 (_CTypedDataThumbnailHandler--GetThumbnail_--_1_--dtor$0.c)
 *     _CApplicationTileInformation::CApplicationTileInformation_::_1_::dtor$2 @ 0x180606C61 (_CApplicationTileInformation--CApplicationTileInformation_--_1_--dtor$2.c)
 *     __CopyPropertyIfPresent_::_1_::dtor$0 @ 0x180606C77 (__CopyPropertyIfPresent_--_1_--dtor$0.c)
 *     _CApplicationTileInformation::_SerializeAppInfo_::_1_::dtor$4 @ 0x180606C89 (_CApplicationTileInformation--_SerializeAppInfo_--_1_--dtor$4.c)
 *     _CItemThumbnail::Draw_::_1_::dtor$2 @ 0x180607450 (_CItemThumbnail--Draw_--_1_--dtor$2.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180194E60 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 */

void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(this);
}
