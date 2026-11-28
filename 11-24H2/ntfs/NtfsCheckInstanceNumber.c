/*
 * XREFs of NtfsCheckInstanceNumber @ 0x14004F5AC
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckInstanceNumber(__int64 a1, __int16 a2)
{
  __int64 v2; // r8
  unsigned __int16 v3; // r9
  char result; // al

  v2 = *(unsigned __int16 *)(a1 + 338);
  if ( (unsigned __int16)v2 >= 0xA9u )
    return 0;
  v3 = 0;
  result = 1;
  while ( v3 < (unsigned __int16)v2 )
  {
    if ( *(_WORD *)(a1 + 2LL * v3) == a2 )
      return 0;
    ++v3;
  }
  *(_WORD *)(a1 + 2 * v2) = a2;
  *(_WORD *)(a1 + 338) = v2 + 1;
  return result;
}
