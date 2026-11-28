/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180152184
 * Callers:
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x18053DAE0 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x1801521BC (--1CFrameTaskManager@@EEAA@XZ.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  CFrameTaskManager::~CFrameTaskManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
