/*
 * XREFs of ??_GCPlayToReceiverManager@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayToReceiverManager@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CPlayToReceiverManager *__fastcall CPlayToReceiverManager::`scalar deleting destructor'(
        CPlayToReceiverManager *this,
        char a2)
{
  CPlayToReceiverManager::~CPlayToReceiverManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
