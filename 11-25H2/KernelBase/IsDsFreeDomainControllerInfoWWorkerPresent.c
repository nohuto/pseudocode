/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18012830C
 * Callers:
 *     DsCrackNamesW @ 0x180111290 (DsCrackNamesW.c)
 *     DsFreeNameResultW @ 0x180112440 (DsFreeNameResultW.c)
 *     DsBindWithSpnExW @ 0x180114CB0 (DsBindWithSpnExW.c)
 *     DsFreeDomainControllerInfoW @ 0x18012C170 (DsFreeDomainControllerInfoW.c)
 *     DsFreePasswordCredentials @ 0x18012C1F0 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x18012C220 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x18012C2A0 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x18012C380 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADD28 == 1 )
    return 1;
  if ( dword_1803ADD28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADD28 = 2 - (v1 != 0);
  return result;
}
