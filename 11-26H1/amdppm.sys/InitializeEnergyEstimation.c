/*
 * XREFs of InitializeEnergyEstimation
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     InitializeEnergyEstimationForEfficiencyClass
 *     RetrieveEfficiencyClassInformation
 */

__int64 InitializeEnergyEstimation()
{
  __int64 v0; // r8
  unsigned int v1; // ebx
  unsigned int i; // edx
  void *v3; // rcx
  unsigned int v4; // edx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  word_140016EE8 = 0;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  qword_140016EF8 = PerformanceFrequency.QuadPart;
  HalPrivateDispatchTable[76]((__int64)&unk_140016F00);
  RetrieveEfficiencyClassInformation();
  v0 = (unsigned int)dword_140016CE4;
  v1 = 0;
  qword_140016888 = 0LL;
  for ( qword_140016880 = 0LL; v1 < dword_140016CE4; ++v1 )
  {
    InitializeEnergyEstimationForEfficiencyClass(v1);
    v0 = (unsigned int)dword_140016CE4;
  }
  qword_140016888 = qword_140016DE0[0];
  for ( i = 1; i < (unsigned int)v0; ++i )
  {
    if ( Globals[32 * (unsigned __int64)i + 258] != qword_140016DE0[0] )
    {
      qword_140016888 = (__int64)SnapEnergyCountersDispatch;
      break;
    }
  }
  v3 = (void *)qword_140016DD8[0];
  v4 = 1;
  qword_140016880 = qword_140016DD8[0];
  while ( v4 < (unsigned int)v0 )
  {
    if ( Globals[32 * (unsigned __int64)v4 + 257] != qword_140016DD8[0] )
    {
      v3 = ComputeEnergyDispatch;
      qword_140016880 = (__int64)ComputeEnergyDispatch;
      break;
    }
    ++v4;
  }
  if ( !v3 )
  {
    v3 = ComputeProcessorEnergy;
    qword_140016880 = (__int64)ComputeProcessorEnergy;
  }
  LOBYTE(v0) = byte_140016868;
  return ((__int64 (__fastcall *)(void *, __int64, __int64, __int64 *))qword_1400169A0)(
           v3,
           qword_140016888,
           v0,
           Globals);
}
