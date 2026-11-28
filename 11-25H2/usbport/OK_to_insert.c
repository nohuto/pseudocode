/*
 * XREFs of OK_to_insert @ 0x18002DBF8
 * Callers:
 *     Allocate_time_for_endpoint @ 0x18002C9F8 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x18002D60C (Deallocate_endpoint_budget.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OK_to_insert(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  _DWORD *v3; // r8
  unsigned int v4; // r10d
  unsigned int v5; // r11d

  v2 = 0;
  if ( (unsigned __int16)a2[6] >= 0x243u )
    return v2;
  if ( !a1 )
    return 1;
  v3 = a2 + 2;
  v4 = (unsigned __int16)a1[7];
  v5 = (unsigned __int16)a2[7];
  if ( v4 < v5 )
  {
    if ( (*v3 & 0xF) != 2 )
      goto LABEL_7;
    return 1;
  }
  if ( v4 > v5 )
    goto LABEL_8;
LABEL_7:
  if ( (*(_BYTE *)v3 & 0xF) == 3 )
    return 1;
LABEL_8:
  if ( a1 == a2 )
    return 1;
  return v2;
}
