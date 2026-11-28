/*
 * XREFs of RtlStringCchCopyW @ 0x1800C1530
 * Callers:
 *     GetAppContainerNamedObjectPath @ 0x1800C1420 (GetAppContainerNamedObjectPath.c)
 *     DnsHostnameToComputerNameExW @ 0x18018FFF0 (DnsHostnameToComputerNameExW.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x18019083C (BasepGetDirectoryRedirectionStatus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyW(_WORD *a1, unsigned __int64 a2, _WORD *a3)
{
  __int64 v4; // rax
  _WORD *v5; // rax
  __int64 result; // rax

  if ( !a2 )
    return 3221225485LL;
  if ( a2 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
    *a1 = 0;
  }
  else
  {
    v4 = 2147483646LL;
    do
    {
      if ( !v4 )
        break;
      if ( !*a3 )
        break;
      *a1++ = *a3++;
      --v4;
      --a2;
    }
    while ( a2 );
    v5 = a1 - 1;
    if ( a2 )
      v5 = a1;
    *v5 = 0;
    result = 2147483653LL;
    if ( a2 )
      return 0LL;
  }
  return result;
}
