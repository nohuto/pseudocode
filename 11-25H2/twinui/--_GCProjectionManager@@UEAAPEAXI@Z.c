/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x1802C52A8
 * Callers:
 *     ??_ECProjectionManager@@WEI@EAAPEAXI@Z @ 0x1802C51A0 (--_ECProjectionManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CProjectionManager@@UEAA@XZ @ 0x1802C4FE0 (--1CProjectionManager@@UEAA@XZ.c)
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
