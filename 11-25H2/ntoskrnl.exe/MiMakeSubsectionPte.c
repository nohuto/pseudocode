/*
 * XREFs of MiMakeSubsectionPte
 * Callers:
 *     MiAllocatePerSessionProtos
 *     MiBuildImageControlArea
 *     MiInitializePrototypePtes
 *     MiParseImageSectionHeaders
 * Callees:
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiMakeSubsectionPte(__int64 a1)
{
  return MiSwizzleInvalidPte(16 * (*(_DWORD *)(a1 + 32) & 0x3E | (unsigned __int64)(a1 << 12) | 0x40));
}
