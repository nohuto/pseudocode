/*
 * XREFs of ?Release@CFrameTaskManager@@UEAAKXZ @ 0x18014B400
 * Callers:
 *     CFrameTaskManager_CreateInstance @ 0x18014B358 (CFrameTaskManager_CreateInstance.c)
 *     ?Release@CFrameTaskManager@@W7EAAKXZ @ 0x18054E110 (-Release@CFrameTaskManager@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18014B59C (--1CFrameTaskManager@@EEAA@XZ.c)
 */

__int64 __fastcall CFrameTaskManager::Release(CFrameTaskManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CFrameTaskManager::~CFrameTaskManager(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
