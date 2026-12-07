/*
 * XREFs of InitEnergyCountersMsrEx
 * Callers:
 *     InitEnergyCounters
 * Callees:
 *     __security_check_cookie
 *     ActivateFixedFunctionCounters
 *     GetCpuIdInfo
 */

_DWORD *InitEnergyCountersMsrEx()
{
  _DWORD *result; // rax
  int v1; // r9d
  _QWORD *v2; // r8
  __int64 v3; // r10
  unsigned int *v4; // r9
  unsigned __int64 v5; // rax
  _DWORD v6[4]; // [rsp+20h] [rbp-28h] BYREF

  result = ActivateFixedFunctionCounters();
  if ( !v1 )
  {
    GetCpuIdInfo(0xAu, v6);
    unk_140021D70 = (1LL << (v6[3] >> 5)) - 1;
    if ( dword_140021DC4 )
    {
      v2 = &unk_140021D88;
      v3 = dword_140021DC4;
      v4 = (unsigned int *)&unk_140021DC8;
      do
      {
        v5 = __readmsr(*v4++);
        *v2++ = v5;
        --v3;
      }
      while ( v3 );
    }
    EnergyModelContext[0] |= 0x40u;
    qword_140019A98[0] = (__int64)SnapEnergyCounters;
    result = ComputeProcessorEnergyMsrEx;
    qword_140019A90[0] = (__int64)ComputeProcessorEnergyMsrEx;
  }
  return result;
}
