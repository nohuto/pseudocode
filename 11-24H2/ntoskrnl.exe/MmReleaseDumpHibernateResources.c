/*
 * XREFs of MmReleaseDumpHibernateResources
 * Callers:
 *     IopLiveDumpFreeMappingResources
 *     PopEnableHiberFile
 *     PopFreeHiberContext
 * Callees:
 *     MiGetPteAddress
 *     MiReleasePtes
 */

char __fastcall MmReleaseDumpHibernateResources(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 PteAddress; // rax
  unsigned int v3; // r8d

  PteAddress = MiGetPteAddress(a1, a2 >> 12, (unsigned int)(a2 >> 12) + ((a2 & 0xFFF) != 0));
  return MiReleasePtes((__int64)&qword_140E376E8, PteAddress, v3);
}
