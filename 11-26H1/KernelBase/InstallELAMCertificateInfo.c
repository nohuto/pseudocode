/*
 * XREFs of InstallELAMCertificateInfo @ 0x180181690
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall InstallELAMCertificateInfo(HANDLE ELAMFile)
{
  int v1; // eax
  HANDLE SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  SystemInformation = ELAMFile;
  v1 = NtSetSystemInformation(SystemElamCertificateInformation, &SystemInformation, 8u);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
