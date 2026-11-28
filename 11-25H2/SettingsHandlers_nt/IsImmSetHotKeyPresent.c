/*
 * XREFs of IsImmSetHotKeyPresent @ 0x180061BEC
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x1802B0EC4 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x1802B29DC (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180061864 (ApiSetQueryApiSetPresence_0.c)
 */

char IsImmSetHotKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18042BE54 == 1 )
    return 1;
  if ( dword_18042BE54 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"*,", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18042BE54 = 2 - (v1 != 0);
  return result;
}
