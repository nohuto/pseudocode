/*
 * XREFs of MmAllocateDumpHibernateResources
 * Callers:
 *     IopLiveDumpAllocateMappingResources
 *     PopEnableHiberFile
 *     PopHiberInitializeResources
 * Callees:
 *     MiReservePtes
 */

__int64 __fastcall MmAllocateDumpHibernateResources(unsigned __int64 a1)
{
  __int64 result; // rax

  result = MiReservePtes(&qword_140E376E8, (unsigned int)(a1 >> 12) + ((a1 & 0xFFF) != 0));
  if ( result )
  {
    return result << 25 >> 16;
  }
  return result;
}
