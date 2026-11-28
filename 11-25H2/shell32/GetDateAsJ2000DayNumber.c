/*
 * XREFs of GetDateAsJ2000DayNumber @ 0x18059D358
 * Callers:
 *     ?CalculateTODSolarTimesUtc@@YA?AUTODSolarTimesUtc@@HHHNN@Z @ 0x18059CDD0 (-CalculateTODSolarTimesUtc@@YA-AUTODSolarTimesUtc@@HHHNN@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDateAsJ2000DayNumber(int a1, int a2, int a3)
{
  int v3; // r9d

  if ( (unsigned int)(a1 - 1) > 0x270E || (unsigned int)(a2 - 1) > 0xB || (unsigned int)(a3 - 1) > 0x1E )
    return 0LL;
  v3 = a1 + 4800;
  if ( a2 - 3 < 0 )
    v3 = a1 + 4799;
  return (unsigned int)(a3
                      + v3 / 400
                      + (153 * (a2 + (((a2 - 3) >> 31) & 0xC)) - 457) / 5
                      + 365 * v3
                      - v3 / 100
                      - 2483590
                      + v3 / 4);
}
