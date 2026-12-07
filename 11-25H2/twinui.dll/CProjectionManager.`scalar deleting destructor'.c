/*
 * XREFs of ??_GCProjectionManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECProjectionManager@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1CProjectionManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CProjectionManager *__fastcall CProjectionManager::`scalar deleting destructor'(CProjectionManager *this, char a2)
{
  CProjectionManager::~CProjectionManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
