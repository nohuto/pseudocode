/*
 * XREFs of ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 * Callers:
 *     ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ?doBoost@GroupedFGBoostProp@@AEAAXPEAU_EPROCESS@@W4BoostFlag@@@Z
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 */

void __fastcall GroupedFGBoostProp::doImmediateBoostAll(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rbx

  v3 = a2;
  v5 = 0LL;
  if ( IsForegroundWindow(*(const struct tagWND **)(a1 + 16), a2) && *(_DWORD *)(a1 + 24) )
  {
    do
    {
      GroupedFGBoostProp::doBoost(v4, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v5), v3);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < *(_DWORD *)(a1 + 24) );
  }
}
