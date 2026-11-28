/*
 * XREFs of PciCrashdumpFunctions_Dereference @ 0x140019090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PciCrashdumpFunctions_Dereference()
{
  _InterlockedDecrement(&PciCrashdumpFunctionsReferenceCount);
}
