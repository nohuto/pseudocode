/*
 * XREFs of CmSiCloseSection
 * Callers:
 *     BiCloseKey
 *     BiCreateKey
 *     BiDeleteKey
 *     BiDeleteRegistryValue
 *     BiGetRegistryValue
 *     BiOpenKey
 *     HvpViewMapCleanup
 * Callees:
 *     ZwClose
 */

NTSTATUS __fastcall CmSiCloseSection(void *a1)
{
  return ZwClose(a1);
}
