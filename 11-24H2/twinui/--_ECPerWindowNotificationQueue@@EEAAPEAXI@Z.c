/*
 * XREFs of ??_ECPerWindowNotificationQueue@@EEAAPEAXI@Z @ 0x180249A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerWindowNotificationQueue@@EEAA@XZ @ 0x1800D3DE0 (--1CPerWindowNotificationQueue@@EEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

CPerWindowNotificationQueue *__fastcall CPerWindowNotificationQueue::`vector deleting destructor'(
        CPerWindowNotificationQueue *this,
        char a2)
{
  CPerWindowNotificationQueue::~CPerWindowNotificationQueue(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
