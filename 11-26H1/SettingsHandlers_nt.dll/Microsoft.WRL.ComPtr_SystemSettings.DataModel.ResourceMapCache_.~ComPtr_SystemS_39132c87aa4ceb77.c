/*
 * XREFs of ??1?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::~ComPtr<SystemSettings::DataModel::ResourceMapCache>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(a1);
}
