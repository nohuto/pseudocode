/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801D3FD0
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800B8AB8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800BA140 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18044CC6C (--1CAutoComplete@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1801D1780 (-Release@CACJobManager@@UEAAKXZ.c)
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
