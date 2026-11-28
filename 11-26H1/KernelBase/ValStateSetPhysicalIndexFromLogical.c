/*
 * XREFs of ValStateSetPhysicalIndexFromLogical @ 0x18006A40C
 * Callers:
 *     BaseRegEnumValueOld @ 0x180069DA0 (BaseRegEnumValueOld.c)
 * Callees:
 *     ValStateUpdate @ 0x180069950 (ValStateUpdate.c)
 */

NTSTATUS __fastcall ValStateSetPhysicalIndexFromLogical(_DWORD *a1, unsigned int a2)
{
  NTSTATUS result; // eax
  unsigned int v4; // ecx

  if ( !a1 )
    return 0;
  if ( a2 >= a1[7] )
  {
    a1[8] |= 2u;
    return -2147483622;
  }
  else
  {
    v4 = a1[6];
    if ( a2 < v4 || a2 > v4 + 1 || (result = 0, a2 == v4) && (a1[8] & 1) == 0 )
    {
      result = ValStateUpdate((__int64)a1);
      if ( result >= 0 )
        a1[8] &= ~1u;
    }
  }
  return result;
}
