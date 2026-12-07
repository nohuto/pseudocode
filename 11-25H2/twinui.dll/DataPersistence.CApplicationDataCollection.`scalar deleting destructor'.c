/*
 * XREFs of ??_GCApplicationDataCollection@DataPersistence@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationDataCollection@DataPersistence@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

DataPersistence::CApplicationDataCollection *__fastcall DataPersistence::CApplicationDataCollection::`scalar deleting destructor'(
        DataPersistence::CApplicationDataCollection *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  DataPersistence::CApplicationDataCollection::~CApplicationDataCollection(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
