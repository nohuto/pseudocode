/*
 * XREFs of MiBuildSystemDataViews
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDynamicRegion
 *     MiInitializeSystemWorkingSetList
 */

__int64 MiBuildSystemDataViews()
{
  unsigned __int64 v0; // rbx
  unsigned int v1; // edi
  __int64 v2; // rbx
  char *AnyMultiplexedVm; // rax
  _QWORD *v4; // rcx

  v0 = qword_140E38D30;
  v1 = 0;
  if ( !(unsigned int)MiInitializeDynamicRegion(17, qword_140E38D28, qword_140E38D30) )
  {
    return 0LL;
  }
  v2 = v0 >> 12;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
  v4 = &unk_140E388C0;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) != 1 )
  {
    v4 = AnyMultiplexedVm + 192;
  }
  *v4 = &unk_140E36200;
  LOBYTE(v1) = (int)MiInitializeSystemWorkingSetList((__int64)&MiSystemPartition, (__int64)AnyMultiplexedVm, 4, v2) >= 0;
  return v1;
}
