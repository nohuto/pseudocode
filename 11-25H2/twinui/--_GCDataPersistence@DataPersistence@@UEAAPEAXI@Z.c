/*
 * XREFs of ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z @ 0x1801C0E30
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z @ 0x1801C0DE0 (--_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801C0D74 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 */

HKEY *__fastcall DataPersistence::CDataPersistence::`scalar deleting destructor'(HKEY *this, char a2)
{
  DataPersistence::CDataPersistence::~CDataPersistence(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
