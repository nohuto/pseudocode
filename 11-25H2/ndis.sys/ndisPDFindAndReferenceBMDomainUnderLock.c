/*
 * XREFs of ?ndisPDFindAndReferenceBMDomainUnderLock@@YAPEAUNDIS_PD_BM_DOMAIN@@K@Z
 * Callers:
 *     ?ndisPDInitializeMiniportBufferManagement@@YAJPEAU_NDIS_PD_BLOCK@@@Z
 * Callees:
 *     <none>
 */

struct NDIS_PD_BM_DOMAIN *__fastcall ndisPDFindAndReferenceBMDomainUnderLock(int a1)
{
  unsigned __int64 *i; // rdx
  struct NDIS_PD_BM_DOMAIN *result; // rax

  for ( i = (unsigned __int64 *)qword_140133168[1030]; i != qword_140133168 + 1030; i = (unsigned __int64 *)*i )
  {
    result = (struct NDIS_PD_BM_DOMAIN *)(i - 1);
    if ( *((_DWORD *)i + 4) == a1 )
    {
      ++*(_DWORD *)result;
      return result;
    }
  }
  return 0LL;
}
