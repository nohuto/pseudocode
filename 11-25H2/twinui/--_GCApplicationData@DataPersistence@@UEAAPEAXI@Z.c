/*
 * XREFs of ??_GCApplicationData@DataPersistence@@UEAAPEAXI@Z @ 0x1801C1A80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CApplicationData@DataPersistence@@UEAA@XZ @ 0x1801C1778 (--1CApplicationData@DataPersistence@@UEAA@XZ.c)
 */

DataPersistence::CApplicationData *__fastcall DataPersistence::CApplicationData::`scalar deleting destructor'(
        DataPersistence::CApplicationData *this,
        char a2)
{
  DataPersistence::CApplicationData::~CApplicationData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
