/*
 * XREFs of PpmBeginProfileAccumulation
 * Callers:
 *     PpmInitPolicyConfiguration
 * Callees:
 *     <none>
 */

void __fastcall PpmBeginProfileAccumulation(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 1016) = a2;
}
