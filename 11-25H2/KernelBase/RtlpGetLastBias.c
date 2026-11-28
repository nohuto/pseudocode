/*
 * XREFs of RtlpGetLastBias @ 0x1800A0D24
 * Callers:
 *     AddTimeZoneRules @ 0x18009FD88 (AddTimeZoneRules.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018D5D0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetLastBias(__int64 a1)
{
  __int16 v2; // ax

  if ( *(_WORD *)(a1 + 70) && (v2 = *(_WORD *)(a1 + 154)) != 0 && *(__int16 *)(a1 + 70) < v2 )
    return (unsigned int)(*(_DWORD *)a1 + *(_DWORD *)(a1 + 168));
  else
    return (unsigned int)(*(_DWORD *)a1 + *(_DWORD *)(a1 + 84));
}
