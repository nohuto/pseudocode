/*
 * XREFs of IvtGetBlockedDomain
 * Callers:
 *     IvtConfigureAts
 *     IvtInitializeIommu
 *     IvtLegacyUpdateScalableModeTranslationStructures
 *     IvtUpdateContextEntry
 *     IvtUpdateScalableModeTranslationStructures
 * Callees:
 *     HalpIvtFindReservedDomain
 */

__int64 __fastcall IvtGetBlockedDomain(__int64 a1, int *a2, unsigned __int64 *a3)
{
  unsigned int *ReservedDomain; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rdx

  if ( a2 && (ReservedDomain = (unsigned int *)HalpIvtFindReservedDomain(a1, *a2)) != 0LL )
  {
    v6 = *((_QWORD *)ReservedDomain + 1);
    result = *ReservedDomain;
    v8 = *(_QWORD *)(v6 + 16);
  }
  else
  {
    v8 = IvtBlockedPageTablePhysical;
    result = *(unsigned int *)(a1 + 260);
  }
  *a3 = v8 >> 12;
  return result;
}
