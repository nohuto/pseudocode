/*
 * XREFs of AslStringPatternMatchExW
 * Callers:
 *     AslpProcessMatchRegNode
 *     AslStringPatternMatchExW
 *     AslStringPatternMatchW
 *     KseLookupHardwareId
 *     SdbpCheckAttribute
 *     SdbpCheckMatchingRegistryValue
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextNamedTagHelper
 * Callees:
 *     AslStringPatternMatchExW
 *     PsGetCurrentServerSiloGlobals
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall AslStringPatternMatchExW(WCHAR *a1, WCHAR *a2)
{
  int v2; // r8d
  WCHAR *v4; // rsi
  __int16 v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  WCHAR v9; // bx

  LOWORD(v2) = *a1;
  v4 = a1;
  while ( (_WORD)v2 )
  {
    if ( (_WORD)v2 == 63 )
    {
      goto LABEL_4;
    }
    if ( (_WORD)v2 != 42 )
    {
      goto LABEL_21;
    }
    v2 = v4[1];
    if ( v2 == 42 )
    {
      ++v4;
    }
    else
    {
      if ( !(_WORD)v2 )
      {
        return 1LL;
      }
      if ( (_WORD)v2 == *a2 )
      {
        goto LABEL_27;
      }
      PsGetCurrentServerSiloGlobals();
      v7 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
      if ( (unsigned int)v6 >= 0x61 )
      {
        if ( (unsigned int)v6 > 0x7A )
        {
          if ( v7 )
          {
            if ( (unsigned __int16)v6 >= 0xC0u )
            {
              LOWORD(v6) = *(_WORD *)(v7
                                    + 2
                                    * ((v6 & 0xF)
                                     + *(unsigned __int16 *)(v7
                                                           + 2LL
                                                           * (((unsigned __int8)v6 >> 4)
                                                            + (unsigned int)*(unsigned __int16 *)(v7 + 2 * (v6 >> 8))))))
                         + v6;
            }
          }
        }
        else
        {
          LOWORD(v6) = v6 - 32;
        }
      }
      if ( v5 == (_WORD)v6 )
      {
LABEL_27:
        if ( (unsigned int)AslStringPatternMatchExW(v4 + 1, a2, 0LL, 0LL) )
        {
          return 1LL;
        }
      }
LABEL_5:
      if ( !*a2 )
      {
        return 0LL;
      }
      LOWORD(v2) = *v4;
      ++a2;
    }
  }
  if ( !*a2 )
  {
    return 1LL;
  }
LABEL_21:
  if ( (_WORD)v2 == *a2 || (v9 = RtlUpcaseUnicodeChar(*a2), RtlUpcaseUnicodeChar(*v4) == v9) )
  {
LABEL_4:
    ++v4;
    goto LABEL_5;
  }
  return 0LL;
}
