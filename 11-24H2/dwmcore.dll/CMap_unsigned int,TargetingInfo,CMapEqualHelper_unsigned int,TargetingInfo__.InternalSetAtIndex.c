/*
 * XREFs of ?InternalSetAtIndex@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAXHAEBIAEBUTargetingInfo@@@Z
 * Callers:
 *     ?Add@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHAEBIAEBUTargetingInfo@@@Z
 *     ?SetAtIndex@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHHAEBIAEBUTargetingInfo@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 */

void __fastcall CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::InternalSetAtIndex(
        _QWORD *a1,
        int a2,
        _DWORD *a3,
        __int64 a4)
{
  __int64 v5; // rcx
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  CMILRefCountImpl **v8; // rcx

  v5 = a2;
  v6 = (_DWORD *)(*a1 + 4LL * a2);
  if ( v6 )
  {
    *v6 = *a3;
  }
  v7 = (_DWORD *)(a1[1] + 16 * v5);
  if ( v7 )
  {
    *v7 = *(_DWORD *)a4;
    v8 = (CMILRefCountImpl **)(v7 + 2);
    *v8 = *(CMILRefCountImpl **)(a4 + 8);
    Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(v8);
  }
}
