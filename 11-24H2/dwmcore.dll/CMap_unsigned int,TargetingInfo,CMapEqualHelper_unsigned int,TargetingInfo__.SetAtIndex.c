/*
 * XREFs of ?SetAtIndex@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHHAEBIAEBUTargetingInfo@@@Z
 * Callers:
 *     ?RevalidateMC@CManipulationContext@@AEAAXPEAUMCCollections@@PEAHHH@Z
 *     ?SetLastPointerTarget@CManipulationContext@@UEAAJIPEAUTargetingInfo@@@Z
 * Callees:
 *     ??_GTargetingInfo@@QEAAPEAXI@Z
 *     ?InternalSetAtIndex@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAXHAEBIAEBUTargetingInfo@@@Z
 */

__int64 __fastcall CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::SetAtIndex(
        __int64 a1,
        int a2,
        _DWORD *a3,
        __int64 a4)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 16) )
  {
    return 0LL;
  }
  TargetingInfo::`scalar deleting destructor'((CInteractionContextWrapper **)(*(_QWORD *)(a1 + 8) + 16LL * a2));
  CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::InternalSetAtIndex(
    (_QWORD *)a1,
    a2,
    a3,
    a4);
  return 1LL;
}
