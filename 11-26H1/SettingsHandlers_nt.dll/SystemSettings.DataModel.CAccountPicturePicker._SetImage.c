/*
 * XREFs of ?_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CAccountPicturePicker::_SetImage(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  return SystemSettings::DataModel::CAccountImageSingleton::SetAccountImage(this, a2, a3);
}
