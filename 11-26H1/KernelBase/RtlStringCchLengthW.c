/*
 * XREFs of RtlStringCchLengthW @ 0x180190108
 * Callers:
 *     DnsHostnameToComputerNameExW @ 0x18018FFF0 (DnsHostnameToComputerNameExW.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x18019083C (BasepGetDirectoryRedirectionStatus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchLengthW(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( !a1 )
  {
    result = 3221225485LL;
    goto LABEL_12;
  }
  v3 = a2;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0xC000000D : 0;
  if ( !a3 )
  {
    if ( v3 )
      return result;
LABEL_12:
    if ( !a3 )
      return result;
    goto LABEL_13;
  }
  if ( v3 )
  {
    *a3 = a2 - v3;
    return result;
  }
  *a3 = 0LL;
LABEL_13:
  *a3 = 0LL;
  return result;
}
