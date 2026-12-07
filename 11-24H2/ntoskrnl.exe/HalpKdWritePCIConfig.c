/*
 * XREFs of HalpKdWritePCIConfig
 * Callers:
 *     <none>
 * Callees:
 *     HaliPciInterfaceWriteConfig
 */

__int64 __fastcall HalpKdWritePCIConfig(unsigned int a1, unsigned int a2, char *a3, unsigned int a4, unsigned int a5)
{
  return HaliPciInterfaceWriteConfig(0LL, a1, a2, a3, a4, a5);
}
