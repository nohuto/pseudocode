/*
 * XREFs of ?Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18022AFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::Invoke(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        HWND a2)
{
  return SystemSettings::DataModel::CAccountPictureCamera::_OpenWebcamDialog(this, a2);
}
