/*
 * XREFs of ?_UnlockStore@@YAXPEAX@Z @ 0x1805A85A4
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CDB60 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     EasEngineIsEASInstalled @ 0x1805A7904 (EasEngineIsEASInstalled.c)
 * Callees:
 *     <none>
 */

void __fastcall _UnlockStore(HKEY a1)
{
  if ( a1 )
    RegCloseKey(a1);
}
