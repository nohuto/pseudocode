/*
 * XREFs of HalpIommuGetExceptionList
 * Callers:
 *     IvtLegacyProcessDeviceExceptions
 *     IvtProcessDeviceExceptions
 * Callees:
 *     <none>
 */

__int64 *HalpIommuGetExceptionList()
{
  return &HalpIommuExceptionList;
}
