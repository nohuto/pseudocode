/*
 * XREFs of ?_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z @ 0x180540CFC
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x180540E10 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _SetDeletePrivilegeOnFile(LPCWSTR lpFileName, PSID Sid)
{
  int Error; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-238h] BYREF
  LPWSTR StringSid; // [rsp+28h] [rbp-230h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+30h] [rbp-228h] BYREF

  StringSid = 0LL;
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    Error = StringCchPrintfW(StringSecurityDescriptor, 260LL, L"D:(A;;FA;;;%s)", StringSid);
    if ( Error >= 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        if ( !SetFileSecurityW(lpFileName, 4u, SecurityDescriptor) )
          Error = ResultFromKnownLastError();
        LocalFree(SecurityDescriptor);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    LocalFree(StringSid);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)Error;
}
