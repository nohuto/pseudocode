/*
 * XREFs of ??_GTargetingInfo@@QEAAPEAXI@Z
 * Callers:
 *     ?RemoveAll@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAXXZ
 *     ?RemoveRange@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHHH@Z
 *     ?SetAtIndex@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHHAEBIAEBUTargetingInfo@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 */

CInteractionContextWrapper **__fastcall TargetingInfo::`scalar deleting destructor'(CInteractionContextWrapper **this)
{
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(this + 1);
  return this;
}
