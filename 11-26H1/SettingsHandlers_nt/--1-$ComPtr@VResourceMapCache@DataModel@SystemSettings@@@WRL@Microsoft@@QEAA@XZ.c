/*
 * XREFs of ??1?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18010C1E8
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$1 @ 0x18027F0AD (_SystemSettings--Personalization--ThemeHelper--ThemeHelper_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$1 @ 0x180285941 (_SystemSettings--Personalization--ThemePreviewItemList--ThemePreviewItemList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::~ComPtr<SystemSettings::DataModel::ResourceMapCache>()
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease();
}
