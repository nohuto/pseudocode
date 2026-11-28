/*
 * XREFs of DsBindWithSpnExW @ 0x180114CB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18012830C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsBindWithSpnExW(
        LPCWSTR DomainControllerName,
        LPCWSTR DnsDomainName,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        LPCWSTR ServicePrincipalName,
        DWORD BindFlags,
        HANDLE *phDS)
{
  if ( (unsigned __int8)IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsBindWithSpnExWWorker(
             DomainControllerName,
             DnsDomainName,
             AuthIdentity,
             ServicePrincipalName,
             BindFlags,
             phDS);
  BaseSetLastNTError(-1073741822);
  return 127;
}
