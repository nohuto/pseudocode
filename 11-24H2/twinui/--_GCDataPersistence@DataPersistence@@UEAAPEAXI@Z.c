/*
 * XREFs of ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x1801C17C0
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z @ 0x1801C1770 (--_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801C1704 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 */

HKEY *__fastcall DataPersistence::CDataPersistence::`scalar deleting destructor'(HKEY *this, char a2)
{
  DataPersistence::CDataPersistence::~CDataPersistence(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
