/*
 * XREFs of IsTriggerStorageCleanupPresent @ 0x18023E0D4
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ @ 0x1802731D0 (--R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18023E37D (ApiSetQueryApiSetPresence_0.c)
 */

char IsTriggerStorageCleanupPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075EC10 == 1 )
    return 1;
  if ( dword_18075EC10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_18075EC10 = 2 - (v1 != 0);
  return result;
}
