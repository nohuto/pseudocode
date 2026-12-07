/*
 * XREFs of ??_ECAccountPictureCamera@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountPictureCamera@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CAccountPictureCamera *__fastcall SystemSettings::DataModel::CAccountPictureCamera::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        char a2)
{
  SystemSettings::DataModel::CAccountPictureCamera::~CAccountPictureCamera(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
