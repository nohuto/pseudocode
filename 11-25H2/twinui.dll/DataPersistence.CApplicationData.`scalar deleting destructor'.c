/*
 * XREFs of ??_GCApplicationData@DataPersistence@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationData@DataPersistence@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

DataPersistence::CApplicationData *__fastcall DataPersistence::CApplicationData::`scalar deleting destructor'(
        DataPersistence::CApplicationData *this,
        char a2)
{
  DataPersistence::CApplicationData::~CApplicationData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
