/*
 * XREFs of IsPolicyManager_GetPolicyPresent @ 0x180245A10
 * Callers:
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x1805C03F0 (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180241A5D (ApiSetQueryApiSetPresence_0.c)
 */

char IsPolicyManager_GetPolicyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180743BC4 == 1 )
    return 1;
  if ( dword_180743BC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180743BC4 = 2 - (v1 != 0);
  return result;
}
