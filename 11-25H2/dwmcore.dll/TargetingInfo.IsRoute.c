/*
 * XREFs of ?IsRoute@TargetingInfo@@QEBA_NXZ
 * Callers:
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 * Callees:
 *     ?IsDrop@TargetingInfo@@QEBA_NXZ
 */

bool __fastcall TargetingInfo::IsRoute(TargetingInfo *this)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)this != 2 )
  {
    return !TargetingInfo::IsDrop(this);
  }
  return v1;
}
