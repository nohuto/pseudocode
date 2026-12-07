/*
 * XREFs of GetNvmeHostVersion
 * Callers:
 *     NvmeAdapterFabricRegisterDeregisterHost
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlStringCchPrintfA
 */

NTSTATUS __fastcall GetNvmeHostVersion(NTSTRSAFE_PSTR pszDest)
{
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  return RtlStringCchPrintfA(
           pszDest,
           0x40uLL,
           "%d.%d",
           VersionInformation.dwMajorVersion,
           VersionInformation.dwMinorVersion);
}
