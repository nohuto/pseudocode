/*
 * XREFs of _IsPCRefreshAvailable @ 0x18014253C
 * Callers:
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x180141DC8 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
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
  if ( v0 == -1073741275 )
  {
    v0 = 0;
    IsPortable[0] = 0;
  }
  if ( RtlNtStatusToDosError(v0) )
    v1 = 0;
  else
    v1 = IsPortable[0] != 0;
  if ( v1 )
    return 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
    return 0;
  result = 1;
  if ( v5 != 1 )
    return 0;
  return result;
}
