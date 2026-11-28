/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180059FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18003CA04 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x180059834 (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18005A02C (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  CProjectionManager *v1; // rsi
  RTL_SRWLOCK *v3; // rbx
  int v4; // ebp
  int v5; // edi

  v1 = (CProjectionManager *)((char *)this - 72);
  v3 = (RTL_SRWLOCK *)((char *)this + 184);
  v4 = CProjectionManager::_ComputeScreenMode((__int64)this - 72);
  AcquireSRWLockExclusive(v3);
  *((_DWORD *)this + 44) = v4;
  v5 = 0;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  LOBYTE(v5) = v4 != 1;
  CProjectionManager::_s_NotifySecondScreenAvailability(v5);
  CProjectionManager::_RecoverProjectionAppList(v1);
  return 0LL;
}
