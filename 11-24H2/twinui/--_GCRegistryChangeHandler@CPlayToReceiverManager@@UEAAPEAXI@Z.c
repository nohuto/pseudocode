/*
 * XREFs of ??_GCRegistryChangeHandler@CPlayToReceiverManager@@UEAAPEAXI@Z @ 0x1800D9570
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegistryChangeHandler@CPlayToReceiverManager@@UEAA@XZ @ 0x18010E144 (--1CRegistryChangeHandler@CPlayToReceiverManager@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

CPlayToReceiverManager::CRegistryChangeHandler *__fastcall CPlayToReceiverManager::CRegistryChangeHandler::`scalar deleting destructor'(
        CPlayToReceiverManager::CRegistryChangeHandler *this,
        char a2)
{
  CPlayToReceiverManager::CRegistryChangeHandler::~CRegistryChangeHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
