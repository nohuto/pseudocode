/*
 * XREFs of ??_ECQuietHoursManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECQuietHoursManager@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CQuietHoursManager@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CQuietHoursManager *__fastcall CQuietHoursManager::`vector deleting destructor'(
        CQuietHoursManager *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CQuietHoursManager::~CQuietHoursManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
