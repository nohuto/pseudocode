/*
 * XREFs of SecureDump_ProvisionCrashDumpKey
 * Callers:
 *     IoInitSystemPreDrivers
 *     SecureDump_ReInitialize
 * Callees:
 *     RtlInitUnicodeString
 *     SecureDump_LoadCertAndProvisionKey
 */

__int64 SecureDump_ProvisionCrashDumpKey()
{
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( !SecureDmpEncryptionContext )
  {
    return 3221225860LL;
  }
  if ( ForceDumpDisabled
    || !SecureDmpLoadCertificate
    || !DWORD1(xmmword_140E66278)
    || (_DWORD)xmmword_140E66278
    || !AllowCrashDump )
  {
    return 3221225473LL;
  }
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\system32\\ntdumpkey.p7b");
  result = SecureDump_LoadCertAndProvisionKey(
             &DestinationString,
             (_QWORD *)&xmmword_140E66278 + 1,
             (int *)&dwFlags,
             (_QWORD *)&dwFlags + 1,
             (__int64)(&dwFlags + 1));
  if ( (int)result < 0 )
  {
    if ( SecureDmpEncryptionContext == 1 )
    {
      SecureDmpCertProvisionFailedDuringBoot = 1;
    }
    SecureDmpEncryptionContext = 3;
    byte_140E66274 = 0;
  }
  return result;
}
