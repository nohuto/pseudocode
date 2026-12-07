/*
 * XREFs of IommupHvIsStage1DmarCompatible
 * Callers:
 *     HalpDmaGetDefaultRemappingDomainPolicy
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall IommupHvIsStage1DmarCompatible(_DWORD *a1, char a2)
{
  if ( HalpHvParaVirtIommuDomain && (!a2 || IommupHvPasidEnabled) && *a1 == 1 )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  return 0;
}
