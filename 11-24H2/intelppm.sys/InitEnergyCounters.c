/*
 * XREFs of InitEnergyCounters
 * Callers:
 *     <none>
 * Callees:
 *     InitEnergyCountersMsrEx
 *     memset
 *     PctGetIntelEsuType
 *     ProbeFixedFunctionCounters
 *     ProbeMsr
 *     RetrieveModelParameters
 */

__int64 InitEnergyCounters()
{
  unsigned int Number; // edi
  unsigned int v1; // esi
  int IntelEsuType; // ebx
  unsigned __int64 v3; // rax
  char v4; // r8
  double v5; // xmm1_8
  unsigned __int64 v6; // rax
  _DWORD *v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rax

  Number = KeGetPcr()->Prcb.Number;
  v1 = -1073741637;
  IntelEsuType = PctGetIntelEsuType();
  if ( IntelEsuType == 2 )
  {
    return v1;
  }
  if ( Number )
  {
    goto LABEL_17;
  }
  memset(&unk_140021C24, 0, 0xDCuLL);
  EnergyModelContext[0] = IntelEsuType & 1;
  RetrieveModelParameters(&dword_140021C68);
  if ( (dword_140021C68 & 1) != 0 && !ProbeFixedFunctionCounters() )
  {
    memset(&dword_140021C68, 0, 0x98uLL);
    dword_140021C68 = 0;
    dword_140021C70 = 1;
    dword_140021C74[0] = 1593;
  }
  if ( ProbeMsr((__int64)&dword_140021C68) )
  {
    v3 = __readmsr(0x606u);
    EnergyModelContext[0] = EnergyModelContext[0] & 0xFFFFFFC1 | ((unsigned int)v3 >> 7) & 0x3E;
    LOBYTE(word_140019A60) = BYTE1(v3) & 0x1F;
    if ( IntelEsuType )
    {
      HIBYTE(word_140019A60) = 1;
      if ( IntelEsuType == 1 )
      {
        v4 = BYTE1(v3) & 0x1F;
        if ( 1LL << (BYTE1(v3) & 0x1F) < 0 )
        {
          v6 = (1LL << v4) & 1 | ((unsigned __int64)(1LL << v4) >> 1);
          v5 = (double)(int)v6 + (double)(int)v6;
        }
        else
        {
          v5 = (double)(int)(1LL << v4);
        }
        unk_140021C28 = 1.0 / v5;
      }
    }
    else
    {
      HIBYTE(word_140019A60) = 2;
    }
    if ( dword_140021C70 )
    {
      v7 = &unk_140021C38;
      v8 = dword_140021C70;
      do
      {
        v9 = __readmsr(v7[15]);
        *v7++ = v9;
        --v8;
      }
      while ( v8 );
    }
LABEL_17:
    if ( (dword_140021C68 & 1) != 0 )
    {
      if ( (dword_140021C68 & 1) == 1 )
      {
        InitEnergyCountersMsrEx(Number);
      }
    }
    else if ( !Number )
    {
      EnergyModelContext[0] &= ~0x40u;
      qword_140019958[0] = 0LL;
      qword_140019950[0] = (__int64)ComputeProcessorEnergyMsr;
    }
    return 0;
  }
  return v1;
}
