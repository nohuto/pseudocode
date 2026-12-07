/*
 * XREFs of ?AllocTableData@?$CGenericTableMap@VCLuid@@VCCompositionSurfaceMap@CCompositionSurfaceManager@@@@CAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     MIDL_user_allocate
 */

PVOID __fastcall CGenericTableMap<CLuid,CCompositionSurfaceManager::CCompositionSurfaceMap>::AllocTableData(
        PRTL_GENERIC_TABLE Table,
        CLONG ByteSize)
{
  return MIDL_user_allocate(ByteSize);
}
