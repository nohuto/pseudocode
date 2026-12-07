/*
 * XREFs of ComputeProcessorEnergyMsr
 * Callers:
 *     ComputeProcessorEnergyMsrEx
 * Callees:
 *     ProcLibTracePackageEnergyCounterUpdate
 */

unsigned __int64 *__fastcall ComputeProcessorEnergyMsr(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rsi
  int v8; // ecx
  unsigned __int64 *result; // rax

  if ( a1 )
  {
    result = a5;
    *a5 = 0LL;
  }
  else
  {
    v5 = __readmsr(dword_140021C74[0]);
    v6 = v5 - unk_140021C38;
    v7 = (unsigned int)(v5 - unk_140021C38);
    ProcLibTracePackageEnergyCounterUpdate(dword_140021C74[0], v7);
    unk_140021C38 = v5;
    if ( v6 > 0x7FFFFFFF )
    {
      result = a5;
    }
    else
    {
      v8 = (EnergyModelContext >> 1) & 0x1F;
      if ( (EnergyModelContext & 1) == 0 )
      {
        result = a5;
        *a5 = v7 << v8;
        return result;
      }
      result = a5;
      if ( (EnergyModelContext & 1) == 1 )
      {
        *a5 = (unsigned __int64)(1000000 * v7) >> v8;
        return result;
      }
    }
    *result = 0LL;
  }
  return result;
}
