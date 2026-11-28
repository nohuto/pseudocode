/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18019B960
 * Callers:
 *     _CUserFilesDescriptionEnum::_InitializeMembers_::_1_::dtor$0 @ 0x1805E70A4 (_CUserFilesDescriptionEnum--_InitializeMembers_--_1_--dtor$0.c)
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$0 @ 0x1805EA03E (_CPublishedItemsFolder--v_BindToObject_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$1 @ 0x1805EB3F9 (_CPackageInstallStateStore--Begin_--_1_--dtor$1.c)
 *     _CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck_::_1_::dtor$4 @ 0x1805EE82A (_CPCSettingsFolder--_GetScopeItemFlagWithGrepCheck_--_1_--dtor$4.c)
 *     _CPCSettingsFolder::s_CreatePCSettingsPidl_::_1_::dtor$2 @ 0x1805EE83C (_CPCSettingsFolder--s_CreatePCSettingsPidl_--_1_--dtor$2.c)
 *     _HasRepeatedFileExtensions_::_1_::dtor$1 @ 0x1805EEE45 (_HasRepeatedFileExtensions_--_1_--dtor$1.c)
 *     _CFDFolderNotifySource::s_PubSvcListenerCallback_::_1_::dtor$0 @ 0x1805EFBEF (_CFDFolderNotifySource--s_PubSvcListenerCallback_--_1_--dtor$0.c)
 *     __CopyPropertyIfPresent_::_1_::dtor$1 @ 0x1805EFC01 (__CopyPropertyIfPresent_--_1_--dtor$1.c)
 *     _CPublishedItemsFolder::v_BindToObject_::_1_::dtor$1 @ 0x1805EFC13 (_CPublishedItemsFolder--v_BindToObject_--_1_--dtor$1.c)
 *     _ConvertMSUriToFileUri_::_1_::dtor$0 @ 0x1805EFC25 (_ConvertMSUriToFileUri_--_1_--dtor$0.c)
 *     _IsValidUserAndMachine_::_1_::dtor$1 @ 0x1805EFD21 (_IsValidUserAndMachine_--_1_--dtor$1.c)
 *     _CTypedDataThumbnailHandler::GetThumbnail_::_1_::dtor$0 @ 0x1805EFD7B (_CTypedDataThumbnailHandler--GetThumbnail_--_1_--dtor$0.c)
 *     _CApplicationTileInformation::CApplicationTileInformation_::_1_::dtor$2 @ 0x1805EFDEA (_CApplicationTileInformation--CApplicationTileInformation_--_1_--dtor$2.c)
 *     __CopyPropertyIfPresent_::_1_::dtor$0 @ 0x1805EFE00 (__CopyPropertyIfPresent_--_1_--dtor$0.c)
 *     _CApplicationTileInformation::_SerializeAppInfo_::_1_::dtor$4 @ 0x1805EFE12 (_CApplicationTileInformation--_SerializeAppInfo_--_1_--dtor$4.c)
 *     _CItemThumbnail::Draw_::_1_::dtor$2 @ 0x1805F05D9 (_CItemThumbnail--Draw_--_1_--dtor$2.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 */

void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(this);
}
