/*
 * XREFs of ??_GCApplicationDataCollection@DataPersistence@@UEAAPEAXI@Z @ 0x1801C1AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CApplicationDataCollection@DataPersistence@@UEAA@XZ @ 0x1801C17A4 (--1CApplicationDataCollection@DataPersistence@@UEAA@XZ.c)
 */

DataPersistence::CApplicationDataCollection *__fastcall DataPersistence::CApplicationDataCollection::`scalar deleting destructor'(
        DataPersistence::CApplicationDataCollection *this,
        char a2)
{
  DataPersistence::CApplicationDataCollection::~CApplicationDataCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
