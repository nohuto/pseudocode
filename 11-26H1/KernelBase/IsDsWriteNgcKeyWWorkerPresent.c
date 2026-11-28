/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x180131F68
 * Callers:
 *     DsFreeNgcKey @ 0x180135CF0 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x180135E20 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x180135ED0 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECFC == 1 )
    return 1;
  if ( dword_1803AECFC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECFC = 2 - (v1 != 0);
  return result;
}
