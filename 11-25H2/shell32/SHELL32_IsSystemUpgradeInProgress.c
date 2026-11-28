/*
 * XREFs of SHELL32_IsSystemUpgradeInProgress @ 0x18015CFB0
 * Callers:
 *     <none>
 * Callees:
 *     QueryRegValue @ 0x18015CFE4 (QueryRegValue.c)
 */

__int64 __fastcall SHELL32_IsSystemUpgradeInProgress(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !(unsigned int)QueryRegValue(a1, a2, &v3) )
    return 0LL;
  result = 1LL;
  if ( v3 != 1 )
    return 0LL;
  return result;
}
