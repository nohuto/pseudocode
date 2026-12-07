/*
 * XREFs of ?ProcessDwmRestartCompleted@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?CleanDirties@CInteractionTracker2@@IEAAXXZ
 * Callees:
 *     ?AddPendingStateChange@CInteractionTracker2@@AEAAXW4ScrollState@@AEBUD2DVector3@@M@Z
 */

void __fastcall CInteractionTracker2::ProcessDwmRestartCompleted(CInteractionTracker2 *this)
{
  *((_BYTE *)this + 828) &= ~0x20u;
  if ( !*((_DWORD *)this + 22) )
  {
    CInteractionTracker2::AddPendingStateChange((__int64)this, 0, (__int64 *)this + 53, *((float *)this + 120));
  }
}
