/*
 * XREFs of AleClasifiableFieldGetFixupFields @ 0x14012CA84
 * Callers:
 *     AleEndpointContextClassifiableFieldGet @ 0x14012113C (AleEndpointContextClassifiableFieldGet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleClasifiableFieldGetFixupFields(int *a1, _DWORD *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *a1;
  result = (unsigned int)(*a1 - 48);
  if ( (result & 0xFFFFFFFD) != 0 )
  {
    if ( v2 == 52 )
    {
      *a1 = 48;
    }
    else
    {
      if ( v2 != 54 )
        return result;
      *a1 = 50;
    }
    if ( *a2 )
    {
      switch ( *a2 )
      {
        case 1:
          *a2 = 1;
          break;
        case 2:
          *a2 = 2;
          break;
        case 4:
          *a2 = 4;
          break;
        case 5:
          *a2 = 5;
          break;
        case 6:
          *a2 = 6;
          break;
        case 7:
          *a2 = 7;
          break;
        case 0x18:
          *a2 = 41;
          break;
      }
    }
    else
    {
      *a2 = 0;
    }
  }
  return result;
}
