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
  unsigned int v0; // ebx
  __int64 i; // r8
  unsigned int j; // edx
  void *v3; // rcx
  unsigned int v4; // edx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  word_140019BA0 = 0;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  qword_140019BB0 = PerformanceFrequency.QuadPart;
  HalPrivateDispatchTable[76]((__int64)&qword_140019BB8);
  RetrieveEfficiencyClassInformation();
  qword_140019558 = 0LL;
  v0 = 0;
  qword_140019550 = 0LL;
  for ( i = (unsigned int)dword_14001999C; v0 < dword_14001999C; ++v0 )
  {
    InitializeEnergyEstimationForEfficiencyClass(v0);
    i = (unsigned int)dword_14001999C;
  }
  qword_140019558 = qword_140019A98[0];
  for ( j = 1; j < (unsigned int)i; ++j )
  {
    if ( Globals[32 * (unsigned __int64)j + 255] != qword_140019A98[0] )
    {
      qword_140019558 = (__int64)SnapEnergyCountersDispatch;
      break;
    }
  }
  v3 = (void *)qword_140019A90[0];
  v4 = 1;
  qword_140019550 = qword_140019A90[0];
  while ( v4 < (unsigned int)i )
  {
    if ( Globals[32 * (unsigned __int64)v4 + 254] != qword_140019A90[0] )
    {
      v3 = ComputeEnergyDispatch;
      qword_140019550 = (__int64)ComputeEnergyDispatch;
      break;
    }
    ++v4;
  }
  if ( !v3 )
  {
    v3 = ComputeProcessorEnergy;
    qword_140019550 = (__int64)ComputeProcessorEnergy;
  }
  LOBYTE(i) = byte_140019538;
  return ((__int64 (__fastcall *)(void *, __int64, __int64, __int64 *))qword_140019668)(v3, qword_140019558, i, Globals);
}
