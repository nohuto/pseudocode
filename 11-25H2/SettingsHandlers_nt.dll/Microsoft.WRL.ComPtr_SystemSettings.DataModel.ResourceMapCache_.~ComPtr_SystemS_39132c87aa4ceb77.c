/*
 * XREFs of ??1?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _std::optional_SystemSettings::Personalization::ThemeHelper_::emplace___::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::~ComPtr<SystemSettings::DataModel::ResourceMapCache>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(a1);
}
