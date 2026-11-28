/*
 * XREFs of ??_GCExtensionStateManager@@EEAAPEAXI@Z @ 0x180380D90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CExtensionStateManager@@EEAA@XZ @ 0x180380C9C (--1CExtensionStateManager@@EEAA@XZ.c)
 */

CExtensionStateManager *__fastcall CExtensionStateManager::`scalar deleting destructor'(
        CExtensionStateManager *this,
        char a2)
{
  CExtensionStateManager::~CExtensionStateManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
