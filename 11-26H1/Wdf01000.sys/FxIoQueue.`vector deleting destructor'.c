/*
 * XREFs of ??_EFxIoQueue@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxIoQueue@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxIoQueue *__fastcall FxIoQueue::`vector deleting destructor'(FxIoQueue *this, char a2)
{
  FxIoQueue::~FxIoQueue(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
