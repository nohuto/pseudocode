/*
 * XREFs of MiBuildPagedPool
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDynamicRegion
 *     MiInitializeSystemWorkingSetList
 */

__int64 MiBuildPagedPool()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rbx
  char *AnyMultiplexedVm; // rax
  _QWORD *v3; // rcx
  unsigned __int64 v4; // rbx

  v0 = qword_140E38C50;
  if ( !(unsigned int)MiInitializeDynamicRegion(5, qword_140E38C48, qword_140E38C50) )
  {
    return 0LL;
  }
  MmSizeOfPagedPoolInBytes = v0;
  v1 = v0 >> 12;
  qword_140E376E0 = v1;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(3);
  v3 = &unk_140E388C0;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) != 1 )
  {
    v3 = AnyMultiplexedVm + 192;
  }
  *v3 = &unk_140E2CC80;
  if ( (int)MiInitializeSystemWorkingSetList((__int64)&MiSystemPartition, (__int64)AnyMultiplexedVm, 2, v1) < 0 )
  {
    return 0LL;
  }
  qword_140E376C0 = 0LL;
  qword_140E376C8 = qword_140E376E0;
  qword_140E2CBE0 = 7680LL;
  if ( v1 < 0x9600 )
  {
    qword_140E2CBE0 = v1 / 5;
  }
  v4 = 2 * v1;
  qword_140E2CBE8 = 15360LL;
  if ( v4 < 0x12C00 )
  {
    qword_140E2CBE8 = v4 / 5;
  }
  return 1LL;
}
