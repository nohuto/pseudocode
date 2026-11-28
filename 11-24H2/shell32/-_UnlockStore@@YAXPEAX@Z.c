/*
 * XREFs of ?_UnlockStore@@YAXPEAX@Z @ 0x1805954B4
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C5CC0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     EasEngineIsEASInstalled @ 0x180594814 (EasEngineIsEASInstalled.c)
 * Callees:
 *     <none>
 */

void __fastcall _UnlockStore(HKEY a1)
{
  if ( a1 )
    RegCloseKey(a1);
}
