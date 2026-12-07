/*
 * XREFs of ??_ECPerWindowNotificationQueue@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerWindowNotificationQueue@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CPerWindowNotificationQueue *__fastcall CPerWindowNotificationQueue::`vector deleting destructor'(
        CPerWindowNotificationQueue *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CPerWindowNotificationQueue::~CPerWindowNotificationQueue(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
