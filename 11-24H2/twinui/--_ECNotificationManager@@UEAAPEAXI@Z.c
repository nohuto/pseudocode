/*
 * XREFs of ??_ECNotificationManager@@UEAAPEAXI@Z @ 0x1801050F8
 * Callers:
 *     ??_ECNotificationManager@@WFA@EAAPEAXI@Z @ 0x18027A240 (--_ECNotificationManager@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNotificationManager@@UEAA@XZ @ 0x180105130 (--1CNotificationManager@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

CNotificationManager *__fastcall CNotificationManager::`vector deleting destructor'(
        CNotificationManager *this,
        char a2)
{
  CNotificationManager::~CNotificationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
