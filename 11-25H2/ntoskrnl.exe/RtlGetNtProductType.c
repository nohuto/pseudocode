/*
 * XREFs of RtlGetNtProductType
 * Callers:
 *     IoFillDumpHeader
 *     IoInitSystemPreDrivers
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     KeCapturePersistentThreadState
 *     MmWriteTriageInformation
 *     RtlGetVersion
 *     RtlRestoreBootStatusDefaults
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlpGetNtProductTypeFromRegistry
 */

BOOLEAN RtlGetNtProductType(PNT_PRODUCT_TYPE NtProductType)
{
  _NT_PRODUCT_TYPE v2; // eax
  BOOLEAN result; // al

  if ( PsIsCurrentThreadInServerSilo() )
  {
    v2 = *(_DWORD *)(*((_QWORD *)PsGetCurrentServerSiloGlobals() + 161) + 16LL);
    goto LABEL_4;
  }
  if ( SharedUserData.ProductTypeIsValid )
  {
    v2 = SharedUserData.NtProductType;
LABEL_4:
    *NtProductType = v2;
    return 1;
  }
  if ( KeGetCurrentIrql() > 1u )
  {
    result = 0;
LABEL_11:
    *NtProductType = NtProductWinNt;
    return result;
  }
  result = (int)RtlpGetNtProductTypeFromRegistry(NtProductType) >= 0;
  if ( !result )
  {
    goto LABEL_11;
  }
  return result;
}
