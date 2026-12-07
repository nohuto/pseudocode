/*
 * XREFs of ??_GCHolographicInteropTaskQueue@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHolographicInteropTaskQueue@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CHolographicInteropTaskQueue *__fastcall CHolographicInteropTaskQueue::`scalar deleting destructor'(
        CHolographicInteropTaskQueue *this,
        char a2)
{
  CHolographicInteropTaskQueue::~CHolographicInteropTaskQueue(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
