/*
 * XREFs of ??_ECQuietHoursManager@@EEAAPEAXI@Z @ 0x1802CAE30
 * Callers:
 *     ??_ECQuietHoursManager@@GCI@EAAPEAXI@Z @ 0x1802CADE0 (--_ECQuietHoursManager@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CQuietHoursManager@@EEAA@XZ @ 0x1802CAC98 (--1CQuietHoursManager@@EEAA@XZ.c)
 */

CQuietHoursManager *__fastcall CQuietHoursManager::`vector deleting destructor'(CQuietHoursManager *this, char a2)
{
  CQuietHoursManager::~CQuietHoursManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
