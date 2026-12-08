/*
 * XREFs of PnpCopyResourceList
 * Callers:
 *     PiUpdateDeviceResourceLists
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpDetermineResourceListSize
 */

PVOID __fastcall PnpCopyResourceList(_DWORD *Src)
{
  unsigned int v2; // eax
  unsigned int v3; // esi
  PVOID Pool2; // rax
  void *v5; // rbx

  v2 = PnpDetermineResourceListSize((PCM_RESOURCE_LIST)Src);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = v2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, '6pnP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  memmove(Pool2, Src, v3);
  return v5;
}
