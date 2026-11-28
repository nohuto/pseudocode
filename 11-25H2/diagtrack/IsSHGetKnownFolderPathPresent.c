/*
 * XREFs of IsSHGetKnownFolderPathPresent @ 0x18019C5E8
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z @ 0x180248360 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18019F2AA (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHGetKnownFolderPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180471270 == 1 )
    return 1;
  if ( dword_180471270 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"LN", &v1) < 0 )
    return 0;
  result = v1;
  dword_180471270 = 2 - (v1 != 0);
  return result;
}
