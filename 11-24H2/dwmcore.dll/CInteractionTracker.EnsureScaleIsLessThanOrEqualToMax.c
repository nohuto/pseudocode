/*
 * XREFs of ?EnsureScaleIsLessThanOrEqualToMax@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?SetMaxScale@CInteractionTracker@@AEAAXM@Z
 * Callees:
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 */

void __fastcall CInteractionTracker::EnsureScaleIsLessThanOrEqualToMax(CInteractionTracker *this)
{
  if ( !*((_DWORD *)this + 46) && (*((_BYTE *)this + 540) & 0x20) == 0 )
  {
    CInteractionTracker::SetScale((__int64)this, fminf(*((float *)this + 36), *((float *)this + 38)), 0);
  }
}
