/*
 * XREFs of GetIsWdagEnabled @ 0x180102AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 GetIsWdagEnabled()
{
  unsigned int v0; // ebx
  ULONG v2; // [rsp+40h] [rbp+8h] BYREF
  ULONG v3; // [rsp+48h] [rbp+10h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v3 = 4;
  v0 = 0;
  v2 = 0;
  v4 = 0;
  if ( NtQueryWnfStateData(&WNF_ENTR_APPHVSI_CACHED_POLICY_VALUE_CHANGED, 0LL, 0LL, &v2, &v4, &v3) >= 0 && v2 && v3 == 4 )
    return v4 != 0;
  return v0;
}
