/*
 * XREFs of IsImmSetHotKeyPresent @ 0x1800120CC
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x18025D3E8 (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180011D45 (ApiSetQueryApiSetPresence_0.c)
 */

char IsImmSetHotKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803A089C == 1 )
    return 1;
  if ( dword_1803A089C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"*,", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803A089C = 2 - (v1 != 0);
  return result;
}
