/*
 * XREFs of SdbpMatchOsVersion
 * Callers:
 *     SdbpCheckForMatch
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlGetVersion
 *     SdbFindFirstTag
 *     SdbpCheckFromVersion
 *     SdbpCheckUptoVersion
 *     SdbpCheckVersion
 *     SdbReadQWORDTag
 */

_BOOL8 __fastcall SdbpMatchOsVersion(__int64 a1, unsigned int a2)
{
  BOOL v4; // ebx
  unsigned __int64 v5; // rsi
  unsigned int FirstTag; // eax
  unsigned __int64 QWORDTag; // rax
  unsigned int v8; // eax
  unsigned __int64 v9; // rax
  unsigned int v10; // eax
  unsigned __int64 v11; // rax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-148h] BYREF

  v4 = 1;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  v5 = (VersionInformation.dwBuildNumber | ((VersionInformation.dwMinorVersion | ((unsigned __int64)VersionInformation.dwMajorVersion << 16)) << 16)) << 16;
  FirstTag = SdbFindFirstTag(a1, a2, 20509);
  if ( FirstTag )
  {
    QWORDTag = SdbReadQWORDTag(a1, FirstTag, 0LL);
    v4 = SdbpCheckVersion(QWORDTag, v5) != 0;
  }
  v8 = SdbFindFirstTag(a1, a2, 20511);
  if ( v8 )
  {
    v9 = SdbReadQWORDTag(a1, v8, 0LL);
    v4 = v4 && SdbpCheckFromVersion(v9, v5);
  }
  v10 = SdbFindFirstTag(a1, a2, 20510);
  if ( v10 )
  {
    v11 = SdbReadQWORDTag(a1, v10, 0LL);
    return v4 && SdbpCheckUptoVersion(v11, v5);
  }
  return v4;
}
