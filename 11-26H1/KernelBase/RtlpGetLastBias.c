/*
 * XREFs of RtlpGetLastBias @ 0x180099E44
 * Callers:
 *     AddTimeZoneRules @ 0x180098AEC (AddTimeZoneRules.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018C6B0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetLastBias(__int64 a1)
{
  int v1; // eax
  __int16 v3; // ax

  if ( *(_WORD *)(a1 + 70) && (v3 = *(_WORD *)(a1 + 154)) != 0 && *(__int16 *)(a1 + 70) < v3 )
    v1 = *(_DWORD *)(a1 + 168);
  else
    v1 = *(_DWORD *)(a1 + 84);
  return (unsigned int)(*(_DWORD *)a1 + v1);
}
