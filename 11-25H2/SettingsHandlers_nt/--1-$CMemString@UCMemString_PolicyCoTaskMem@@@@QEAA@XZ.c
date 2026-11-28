/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18012F7A4
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x1802D7101 (_SystemSettings--Personalization--CSlideshowFolderHelper--_CreateAndSaveDefaultSourceDirectoryPI.c)
 *     _SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy_::_1_::dtor$1 @ 0x1802D7125 (_SpeechPlatform--Settings--GetUserAcceptedPrivacyPolicy_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPrePickerLogic_::_1_::dtor$0 @ 0x1802DF337 (_SystemSettings--DataModel--CLockScreenBackgroundPicker--_SetupPrePickerLogic_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$6 @ 0x1802DFBDF (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$6.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$9 @ 0x1802DFBF1 (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolders_--_1_--dtor$9.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported_::_1_::dtor$1 @ 0x1802DFC15 (_SystemSettings--Personalization--CSlideshowFolderHelper--IsFolderSupported_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs_::_1_::dtor$0 @ 0x1802DFC27 (_SystemSettings--Personalization--CSlideshowFolderHelper--_SaveDefaultSourceDirectoryPIDLs_--_1_.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
