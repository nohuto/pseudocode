/*
 * XREFs of _IsPCRefreshAvailable
 * Callers:
 *     _CheckActivationErrorPopupRemediationActionAvailable
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

char IsPCRefreshAvailable()
{
  NTSTATUS v0; // eax
  bool v1; // al
  char result; // al
  BOOLEAN IsPortable[16]; // [rsp+20h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  char v5; // [rsp+14Ah] [rbp-1Eh]

  IsPortable[0] = 0;
  v0 = RtlCheckPortableOperatingSystem(IsPortable);
  if ( v0 == STATUS_NOT_FOUND )
  {
    v0 = 0;
    IsPortable[0] = 0;
  }
  if ( RtlNtStatusToDosError(v0) )
  {
    v1 = 0;
  }
  else
  {
    v1 = IsPortable[0] != 0;
  }
  if ( v1 )
  {
    return 0;
  }
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
  {
    return 0;
  }
  result = 1;
  if ( v5 != 1 )
  {
    return 0;
  }
  return result;
}
