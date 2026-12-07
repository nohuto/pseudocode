/*
 * XREFs of ?AllocTableData@?$CGenericTableMap@UObjectPropertyReference@@VCTargetMapEntry@@@@CAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     MIDL_user_allocate
 */

PVOID __fastcall CGenericTableMap<ObjectPropertyReference,CTargetMapEntry>::AllocTableData(
        PRTL_GENERIC_TABLE Table,
        CLONG ByteSize)
{
  return MIDL_user_allocate(ByteSize);
}
