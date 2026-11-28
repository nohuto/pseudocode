/*
 * XREFs of ??_ECAccountPictureCamera@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D0830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccountPictureCamera@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CFDB8 (--1CAccountPictureCamera@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAccountPictureCamera *__fastcall SystemSettings::DataModel::CAccountPictureCamera::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        char a2)
{
  SystemSettings::DataModel::CAccountPictureCamera::~CAccountPictureCamera(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
