/*
 * XREFs of ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 * Callees:
 *     ?Release@CMenuBandMetrics@@UEAAKXZ
 */

CMenuBandMetrics *__fastcall SafeRelease<CMenuBandMetrics>(CMenuBandMetrics **a1)
{
  CMenuBandMetrics *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CMenuBandMetrics *)CMenuBandMetrics::Release(result);
  }
  return result;
}
