/*
 * XREFs of PsAllocateAffinityToken
 * Callers:
 *     MiCombineAllPhysicalMemory
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

NTSTATUS PsAllocateAffinityToken(PAFFINITY_TOKEN *AffinityToken)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  char *v5; // rcx
  unsigned int v6; // eax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned __int16)KiMaximumGroups + 40, 'tasP');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v5 = (char *)(Pool2 + 4);
  Pool2[3] = Pool2 + 4;
  v6 = (unsigned __int16)KiMaximumGroups;
  *((_DWORD *)v5 + 1) = 0;
  *(_WORD *)v5 = 1;
  *((_WORD *)v5 + 1) = v6;
  memset_0(v5 + 8, 0, 8LL * v6);
  *v3 = 0LL;
  *(_OWORD *)(v3 + 1) = 0LL;
  *AffinityToken = (PAFFINITY_TOKEN)v3;
  return 0;
}
