/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x18014B564
 * Callers:
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x18054E0A0 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18014B59C (--1CFrameTaskManager@@EEAA@XZ.c)
 */

CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  CFrameTaskManager::~CFrameTaskManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
