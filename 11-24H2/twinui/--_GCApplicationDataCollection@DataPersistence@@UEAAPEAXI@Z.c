/*
 * XREFs of ??_GCApplicationDataCollection@DataPersistence@@UEAAPEAXI@Z @ 0x1801C2450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CApplicationDataCollection@DataPersistence@@UEAA@XZ @ 0x1801C2134 (--1CApplicationDataCollection@DataPersistence@@UEAA@XZ.c)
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
