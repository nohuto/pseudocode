/*
 * XREFs of IppTimerEvaluateMode
 * Callers:
 *     IppTimeout
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

unsigned __int32 __fastcall IppTimerEvaluateMode(int a1)
{
  char v2; // r10
  _DWORD *v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // eax
  unsigned __int32 result; // eax
  char v8; // cl
  int v9; // [rsp+58h] [rbp+18h] BYREF
  int v10; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+28h] BYREF

  v9 = 0;
  v10 = 0;
  v11 = 0;
  ExGetCurrentProcessorCounts((__int64)&v9, (__int64)&v10, (__int64)&v11);
  v2 = v11;
  v3 = IppPerProcessorCounts;
  v4 = 3LL * v11;
  v5 = v10 - *((_DWORD *)IppPerProcessorCounts + 3 * v11 + 2);
  if ( v10 != *((_DWORD *)IppPerProcessorCounts + 3 * v11 + 2) )
  {
    v6 = 100 * (v9 - *((_DWORD *)IppPerProcessorCounts + 3 * v11 + 1));
    IppTimerLastCpuMeasuredTick = a1;
    *((_DWORD *)IppPerProcessorCounts + 3 * v11) = (*((_DWORD *)IppPerProcessorCounts + 3 * v11) - v6 / v5 + 100) >> 1;
    v3[v4 + 1] = v9;
    v3[v4 + 2] = v10;
    v2 = v11;
  }
  result = v3[v4];
  if ( IppTimerAperiodicMode )
  {
    if ( result < 0x5A )
    {
      return result;
    }
  }
  else if ( result > 0x46 )
  {
    return result;
  }
  v8 = IppTimerAperiodicMode == 0;
  IppTimerAperiodicMode = IppTimerAperiodicMode == 0;
  if ( (unk_1402338A7 & 1) != 0 )
  {
    return McTemplateK0qqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_TIMER_STATE_CHANGE,
             &MICROSOFT_TCPIP_PROVIDER,
             0,
             v2,
             v8,
             result,
             IppTimerLastCpuMeasuredTick);
  }
  return result;
}
