/*
 * XREFs of ??_ECNotificationManager@@UEAAPEAXI@Z @ 0x180104EB8
 * Callers:
 *     ??_ECNotificationManager@@WFA@EAAPEAXI@Z @ 0x180279340 (--_ECNotificationManager@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNotificationManager@@UEAA@XZ @ 0x180104EF0 (--1CNotificationManager@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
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
