/*
 * XREFs of ExpressDetermineAcsSupport
 * Callers:
 *     ExpressProcessNewPort
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressDetermineAcsSupport(__int64 a1)
{
  unsigned int v1; // r8d
  __int16 v2; // ax

  v1 = 1;
  v2 = *(_WORD *)(a1 + 270);
  if ( *(_DWORD *)a1 < 2u )
  {
LABEL_6:
    v1 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 2168LL) != 0 ? 3 : 1;
    if ( (v2 & 0xC) != 4 )
    {
      return 3;
    }
    return v1;
  }
  if ( *(_DWORD *)a1 != 4 )
  {
    if ( *(_DWORD *)a1 != 5 )
    {
      if ( *(_DWORD *)a1 != 6 )
      {
        if ( *(_DWORD *)a1 != 9 )
        {
          return v1;
        }
        goto LABEL_6;
      }
      if ( (v2 & 0x5F) != 0x5F )
      {
        return v1;
      }
      v1 = 2;
      if ( (v2 & 0x80u) == 0 )
      {
        return v1;
      }
    }
    return 3;
  }
  v1 = (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 2168LL) != 0) + 1;
  if ( (v2 & 3) == 3 && (v2 & 0xC) != 4 && (v2 & 0x10) != 0 )
  {
    return (v2 & 0x80 | 0x100u) >> 7;
  }
  return v1;
}
