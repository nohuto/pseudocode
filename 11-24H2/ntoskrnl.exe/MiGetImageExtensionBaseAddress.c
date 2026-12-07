/*
 * XREFs of MiGetImageExtensionBaseAddress
 * Callers:
 *     MiMapImageScpCfgPages
 *     MiQueryImageExtensionInformation
 *     MiQueryImageExtensionInformationOld
 *     MiSetProtectionOnSection
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetImageExtensionBaseAddress(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(***(_QWORD ***)(a1 + 72) + 8LL) << 12)
       + ((*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) << 12);
}
