/*
 * XREFs of ?Release@CFrameTaskManager@@UEAAKXZ
 * Callers:
 *     ?Release@CFrameTaskManager@@W7EAAKXZ
 *     CFrameTaskManager_CreateInstance
 * Callees:
 *     ??1CFrameTaskManager@@EEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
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
