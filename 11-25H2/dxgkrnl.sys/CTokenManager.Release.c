/*
 * XREFs of ?Release@CTokenManager@@UEAAJXZ
 * Callers:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 *     ?IsTokenManagerReady@@YAHXZ
 *     NtUnBindCompositionSurface
 * Callees:
 *     ??_GCTokenManager@@AEAAPEAXI@Z
 */

__int64 __fastcall CTokenManager::Release(CTokenManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CTokenManager::`scalar deleting destructor'((struct _LIST_ENTRY *)this);
  }
  return v1;
}
