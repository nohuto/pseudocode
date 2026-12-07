/*
 * XREFs of ?EnsureScaleIsGreaterThanOrEqualToMin@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?SetMinScale@CInteractionTracker@@AEAAXM@Z
 * Callees:
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 */

void __fastcall CInteractionTracker::EnsureScaleIsGreaterThanOrEqualToMin(CInteractionTracker *this)
{
  if ( !*((_DWORD *)this + 46) && (*((_BYTE *)this + 540) & 0x20) == 0 )
  {
    CInteractionTracker::SetScale((__int64)this, fmaxf(*((float *)this + 36), *((float *)this + 37)), 0);
  }
}
