/*
 * XREFs of AdtpBuildSecurityDescriptorChangeString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     ExFreePoolWithTag
 */

__int64 __fastcall AdtpBuildSecurityDescriptorChangeString(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        char *a6,
        int a7,
        _QWORD *a8,
        char *a9,
        __int64 a10,
        _DWORD *a11)
{
  int v13; // ebx

  v13 = AdtpBuildSecurityDescriptorUnicodeString(a1, a2, 0LL, a5, a10, a11, a6);
  if ( v13 >= 0 )
  {
    v13 = AdtpBuildSecurityDescriptorUnicodeString(a1, a3, 0LL, a8, a10, a11, a9);
    if ( v13 < 0 )
    {
      if ( *a6 )
      {
        *a6 = 0;
        ExFreePoolWithTag(*a5, 0);
      }
    }
  }
  return (unsigned int)v13;
}
