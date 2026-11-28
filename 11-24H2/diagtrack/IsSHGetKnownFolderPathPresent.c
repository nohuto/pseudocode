/*
 * XREFs of IsSHGetKnownFolderPathPresent @ 0x18019C748
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z @ 0x180249A60 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18019F40A (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHGetKnownFolderPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180473270 == 1 )
    return 1;
  if ( dword_180473270 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"LN", &v1) < 0 )
    return 0;
  result = v1;
  dword_180473270 = 2 - (v1 != 0);
  return result;
}
