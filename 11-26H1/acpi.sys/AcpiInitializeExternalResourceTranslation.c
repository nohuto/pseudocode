/*
 * XREFs of AcpiInitializeExternalResourceTranslation
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiInitializeExternalResourceTranslation(_DRIVER_OBJECT *a1)
{
  __int64 result; // rax

  ExInitializeResourceLite(&ExternalTranslatorInterfaceLock);
  result = 0LL;
  ExternalTranslatorDriverObjectReference = a1;
  ExternalTranslationInterface = 0LL;
  return result;
}
