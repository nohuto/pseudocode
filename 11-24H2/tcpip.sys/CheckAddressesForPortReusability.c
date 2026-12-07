/*
 * XREFs of CheckAddressesForPortReusability
 * Callers:
 *     IsReusableAssignment
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAddressesForPortReusability(
        char a1,
        char a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // ecx

  if ( a6 != a5 || a4 != a3 )
  {
    v8 = 0;
    if ( a4 )
    {
      if ( !a3 )
      {
        return (a1 & 0x20) != 0 ? 0xC0000043 : 0;
      }
      if ( a4 != a3 )
      {
        return v8;
      }
      if ( a6 )
      {
        if ( a5 )
        {
          return v8;
        }
        return (a1 & 0x20) != 0 ? 0xC0000043 : 0;
      }
    }
    return a7 != 0 ? 259 : -1073741790;
  }
  if ( (a2 & 2) != 0 && (a1 & 8) != 0 )
  {
    return 259;
  }
  else
  {
    return (unsigned int)-1073741757;
  }
}
