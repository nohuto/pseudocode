/*
 * XREFs of GetSolarWallpaperPath @ 0x18059C02C
 * Callers:
 *     ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18059BE74 (-CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV-$unique_ptr@VITODScheduler@@U-$defa.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetSolarWallpaperPath(_DWORD **a1, int a2)
{
  _DWORD *i; // rax

  for ( i = *a1; i != a1[1] && *i != a2; i += 10 )
    ;
  return i + 2;
}
