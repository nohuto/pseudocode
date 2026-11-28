/*
 * XREFs of RtlStringCchCopyNW @ 0x1800FAC78
 * Callers:
 *     DnsHostnameToComputerNameExW @ 0x18018FFF0 (DnsHostnameToComputerNameExW.c)
 *     GetTempPath2W @ 0x1801910F0 (GetTempPath2W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyNW(_WORD *a1, unsigned __int64 a2, _WORD *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  _WORD *v5; // r11
  unsigned int v6; // edx

  v4 = a2;
  v5 = a1;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFF || a4 > 0x7FFFFFFE )
    {
      v6 = -1073741811;
    }
    else
    {
      do
      {
        if ( !a4 )
          break;
        if ( !*a3 )
          break;
        *v5++ = *a3++;
        --a4;
        --v4;
      }
      while ( v4 );
      a1 = v5 - 1;
      if ( v4 )
        a1 = v5;
      v6 = v4 == 0 ? 0x80000005 : 0;
    }
    *a1 = 0;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
