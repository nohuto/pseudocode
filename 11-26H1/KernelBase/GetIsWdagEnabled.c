/*
 * XREFs of GetIsWdagEnabled @ 0x180106C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 GetIsWdagEnabled()
{
  ULONG v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF
  int v3; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  v3 = 0;
  v2 = 4;
  return NtQueryWnfStateData(&WNF_ENTR_APPHVSI_CACHED_POLICY_VALUE_CHANGED, 0LL, 0LL, &v1, &v3, &v2) >= 0
      && v1
      && v2 == 4
      && v3;
}
