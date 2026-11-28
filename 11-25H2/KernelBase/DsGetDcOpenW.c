/*
 * XREFs of DsGetDcOpenW @ 0x1801965E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall DsGetDcOpenW(
        LPCWSTR DnsName,
        ULONG OptionFlags,
        LPCWSTR SiteName,
        GUID *DomainGuid,
        LPCWSTR DnsForestName,
        ULONG DcFlags,
        PHANDLE RetGetDcContext)
{
  *RetGetDcContext = 0LL;
  return 127;
}
