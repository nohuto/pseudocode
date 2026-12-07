/*
 * XREFs of StorDeleteDictionary
 * Callers:
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterDeleteNvmeController
 *     RaidDeleteAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall StorDeleteDictionary(__int64 a1)
{
  if ( *(_DWORD *)a1 )
  {
    return 3221225729LL;
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 16), 'tciD');
  return 0LL;
}
