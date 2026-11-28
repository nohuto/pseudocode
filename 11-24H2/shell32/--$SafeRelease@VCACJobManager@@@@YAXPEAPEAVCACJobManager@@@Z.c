/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801D9A60
 * Callers:
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x180067EC0 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180069034 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180440D9C (--1CAutoComplete@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1801D7560 (-Release@CACJobManager@@UEAAKXZ.c)
 */

CACJobManager *__fastcall SafeRelease<CACJobManager>(CACJobManager **a1)
{
  CACJobManager *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CACJobManager *)CACJobManager::Release(result);
  return result;
}
