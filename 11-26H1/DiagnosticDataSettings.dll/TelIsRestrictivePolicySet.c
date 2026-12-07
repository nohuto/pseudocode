/*
 * XREFs of TelIsRestrictivePolicySet
 * Callers:
 *     TelEvaluateActiveSettingAuthority
 * Callees:
 *     TelGetNumericPolicy
 */

__int64 __fastcall TelIsRestrictivePolicySet(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 1;
  v4 = 1;
  v3 = 1;
  if ( (int)TelGetNumericPolicy(a1, &v3, &v4) >= 0 && (!v3 || !v4) )
  {
    return 0;
  }
  return v1;
}
