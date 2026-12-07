/*
 * XREFs of EtwTraceIdealProcessor
 * Callers:
 *     ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 *     KeSetIdealProcessorThreadEx
 *     KeStartThread
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 *     KiSetAffinityThread
 *     KiSetSystemAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 *     KiUpdateThreadCpuSets
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceIdealProcessor(__int64 a1, unsigned __int16 a2, int a3, int a4)
{
  int v4; // eax
  __int64 result; // rax
  _DWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  if ( a3 != a4 )
  {
    v4 = *(_DWORD *)(a1 + 1296);
    v9 = 0;
    v6[0] = v4;
    v6[2] = a4;
    v6[1] = a3;
    v7 = v6;
    v8 = 12;
    return EtwTraceKernelEvent((unsigned int)&v7, 1, -2013265920, a2, 23075075);
  }
  return result;
}
