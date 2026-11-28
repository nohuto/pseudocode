/*
 * XREFs of IsXblaGetConsoleIdPresent @ 0x18019BD4C
 * Callers:
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801D98C4 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18019F2AA (ApiSetQueryApiSetPresence_0.c)
 */

char IsXblaGetConsoleIdPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804711F0 == 1 )
    return 1;
  if ( dword_1804711F0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1804711F0 = 2 - (v1 != 0);
  return result;
}
