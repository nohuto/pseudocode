/*
 * XREFs of ??_ECFullScreenManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFullScreenManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CFullScreenManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CFullScreenManager *__fastcall CFullScreenManager::`vector deleting destructor'(CFullScreenManager *this, char a2)
{
  CFullScreenManager::~CFullScreenManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
