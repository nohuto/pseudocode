/*
 * XREFs of ?_UnlockStore@@YAXPEAX@Z
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     EasEngineIsEASInstalled
 * Callees:
 *     <none>
 */

void __fastcall _UnlockStore(HKEY a1)
{
  if ( a1 )
  {
    RegCloseKey(a1);
  }
}
