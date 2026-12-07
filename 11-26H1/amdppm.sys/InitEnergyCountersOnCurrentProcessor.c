/*
 * XREFs of InitEnergyCountersOnCurrentProcessor
 * Callers:
 *     <none>
 * Callees:
 *     GetDevExtFromIndex
 *     InitCoreProcessorSetAffinity
 *     IsEnergyMsrSupported
 *     IsRaplSupported
 */

__int64 InitEnergyCountersOnCurrentProcessor()
{
  unsigned int Number; // esi
  LARGE_INTEGER *v1; // rdi
  int inited; // ebx
  unsigned __int64 v3; // rax
  __int64 DevExtFromIndex; // rax
  char v5; // bp
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 (__fastcall *v8)(int, __int64, __int64, __int64, unsigned __int64 *); // rax

  Number = KeGetPcr()->Prcb.Number;
  v1 = *(LARGE_INTEGER **)(GetDevExtFromIndex(Number) + 368);
  if ( IsRaplSupported() && IsEnergyMsrSupported() )
  {
    inited = InitCoreProcessorSetAffinity();
    if ( inited >= 0 )
    {
      v3 = __readmsr(0xC001029A);
      v1->LowPart = 1;
      v1[2].QuadPart = (unsigned int)v3;
      v1[4].QuadPart = (unsigned int)v3;
      v1[3].QuadPart = (unsigned int)v3;
      DevExtFromIndex = GetDevExtFromIndex(KeGetPcr()->Prcb.Number);
      if ( (unsigned int)RtlNumberOfSetBitsUlongPtr(*(_QWORD *)(DevExtFromIndex + 1208)) <= 1 )
      {
        v5 = 0;
      }
      else
      {
        v5 = 1;
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v1[14] = PerformanceCounter;
        v1[16] = PerformanceCounter;
        v1[15] = PerformanceCounter;
      }
      if ( !Number )
      {
        v7 = __readmsr(0xC0010299);
        HIBYTE(word_140016EE8) = 1;
        LOBYTE(word_140016EE8) = BYTE1(v7) & 0x1F;
        EnergyModelContext = BYTE1(v7) & 0x1F;
        if ( v5 )
        {
          qword_140016DE0[0] = (__int64)SnapEnergyCountersAndTimestamp;
          v8 = ComputeHyperThreadedProcessorEnergyUsingMsr;
        }
        else
        {
          qword_140016DE0[0] = (__int64)SnapEnergyCounters;
          v8 = ComputeProcessorEnergyUsingMsr;
        }
        qword_140016DD8[0] = (__int64)v8;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)inited;
}
