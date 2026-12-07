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
  word_140019A60 = 0;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  qword_140019A70 = PerformanceFrequency.QuadPart;
  HalPrivateDispatchTable[76]((__int64)&qword_140019A78);
  RetrieveEfficiencyClassInformation();
  qword_140019418 = 0LL;
  v0 = 0;
  qword_140019410 = 0LL;
  for ( i = (unsigned int)dword_14001985C; v0 < dword_14001985C; ++v0 )
  {
    InitializeEnergyEstimationForEfficiencyClass(v0);
    i = (unsigned int)dword_14001985C;
  }
  qword_140019418 = qword_140019958[0];
  for ( j = 1; j < (unsigned int)i; ++j )
  {
    if ( Globals[32 * (unsigned __int64)j + 255] != qword_140019958[0] )
    {
      qword_140019418 = (__int64)SnapEnergyCountersDispatch;
      break;
    }
  }
  v3 = (void *)qword_140019950[0];
  v4 = 1;
  qword_140019410 = qword_140019950[0];
  while ( v4 < (unsigned int)i )
  {
    if ( Globals[32 * (unsigned __int64)v4 + 254] != qword_140019950[0] )
    {
      v3 = ComputeEnergyDispatch;
      qword_140019410 = (__int64)ComputeEnergyDispatch;
      break;
    }
    ++v4;
  }
  if ( !v3 )
  {
    v3 = ComputeProcessorEnergy;
    qword_140019410 = (__int64)ComputeProcessorEnergy;
  }
  LOBYTE(i) = byte_1400193F8;
  return ((__int64 (__fastcall *)(void *, __int64, __int64, __int64 *))qword_140019528)(v3, qword_140019418, i, Globals);
}
