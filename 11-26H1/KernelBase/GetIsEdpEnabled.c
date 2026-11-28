/*
 * XREFs of GetIsEdpEnabled @ 0x1800F5EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 GetIsEdpEnabled()
{
  ULONG v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF
  int v3; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  v3 = 0;
  v2 = 4;
  return NtQueryWnfStateData(&WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED, 0LL, 0LL, &v1, &v3, &v2) >= 0
      && v2 == 4
      && v3
      && v1;
}
