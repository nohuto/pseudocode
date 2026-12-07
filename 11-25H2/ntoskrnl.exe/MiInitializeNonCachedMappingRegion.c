/*
 * XREFs of MiInitializeNonCachedMappingRegion
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiAllocatePool
 *     MiInitializeDynamicRegion
 *     MiInitializePteInfo
 */

__int64 MiInitializeNonCachedMappingRegion()
{
  unsigned __int64 v0; // rdi
  unsigned __int64 v1; // rsi
  unsigned int v2; // ebx
  PVOID Pool; // rax

  v0 = qword_140E38DD0;
  v1 = qword_140E38DC8;
  v2 = 0;
  if ( !(unsigned int)MiInitializeDynamicRegion(6, qword_140E38DC8, qword_140E38DD0) )
  {
    return 0LL;
  }
  Pool = MiAllocatePool(0x40uLL, 216LL * (unsigned int)(unsigned __int16)KeNumberNodes, 538996045);
  if ( !Pool )
  {
    return 0LL;
  }
  LOBYTE(v2) = (unsigned int)MiInitializePteInfo((__int64)&unk_140E36000, 6, 0LL, 5, v1, v0, 1u, (__int64)Pool) != 0;
  return v2;
}
