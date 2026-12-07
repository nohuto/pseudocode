/*
 * XREFs of ??_GCreationThreadDispatcher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreationThreadDispatcher@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CreationThreadDispatcher *__fastcall CreationThreadDispatcher::`scalar deleting destructor'(
        CreationThreadDispatcher *this,
        char a2)
{
  CreationThreadDispatcher::~CreationThreadDispatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
