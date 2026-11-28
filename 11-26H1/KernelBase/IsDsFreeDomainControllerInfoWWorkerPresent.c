/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x180131F14
 * Callers:
 *     DsCrackNamesW @ 0x180114B00 (DsCrackNamesW.c)
 *     DsFreeNameResultW @ 0x180115AC0 (DsFreeNameResultW.c)
 *     DsBindWithSpnExW @ 0x180118E90 (DsBindWithSpnExW.c)
 *     DsFreeDomainControllerInfoW @ 0x180135CA0 (DsFreeDomainControllerInfoW.c)
 *     DsFreePasswordCredentials @ 0x180135D20 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x180135D50 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x180135DC0 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x180135E80 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECF8 == 1 )
    return 1;
  if ( dword_1803AECF8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECF8 = 2 - (v1 != 0);
  return result;
}
