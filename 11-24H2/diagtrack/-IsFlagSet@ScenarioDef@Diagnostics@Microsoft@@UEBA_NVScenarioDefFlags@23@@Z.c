/*
 * XREFs of ?IsFlagSet@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x180111FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::IsFlagSet(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a2 )
  {
    std::bitset<11>::_Xran(a1, a2, a3);
    JUMPOUT(0x180111FFFLL);
  }
  return std::bitset<11>::test(a1 + 360, 0LL);
}
