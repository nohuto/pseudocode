/*
 * XREFs of ?IsDrop@TargetingInfo@@QEBA_NXZ
 * Callers:
 *     ?GetPointerTarget@CGestureTargetingManager@@SAJPEAVCManipulationFrame@@AEBUtagPOINTER_INFO@@PEBUIManipulationContext@@PEAUTargetingInfo@@@Z
 *     ?IsRoute@TargetingInfo@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall TargetingInfo::IsDrop(TargetingInfo *this)
{
  bool result; // al

  result = 1;
  if ( *(_DWORD *)this != 1 || *((_QWORD *)this + 1) )
  {
    return 0;
  }
  return result;
}
