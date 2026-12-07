/*
 * XREFs of ??_ECNotificationManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECNotificationManager@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1CNotificationManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CNotificationManager *__fastcall CNotificationManager::`vector deleting destructor'(
        CNotificationManager *this,
        char a2)
{
  CNotificationManager::~CNotificationManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
