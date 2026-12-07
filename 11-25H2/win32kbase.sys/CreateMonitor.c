/*
 * XREFs of ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 * Callers:
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 * Callees:
 *     ?AllocationFailure@Monitors@InputTraceLogging@@SAXXZ
 *     HMAllocObjectEx
 *     UserSetLastError
 */

struct tagMONITOR *CreateMonitor(void)
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx

  v0 = (_QWORD *)HMAllocObjectEx(0LL, 0LL, 0xCu, 0x98u, 0);
  v1 = v0;
  if ( v0 )
  {
    *(_DWORD *)(v0[5] + 28LL) = 0;
    *(_DWORD *)(v0[5] + 32LL) = 0;
    *(_DWORD *)(v0[5] + 36LL) = 0;
    *(_DWORD *)(v0[5] + 40LL) = 0;
    *(_DWORD *)(v0[5] + 44LL) = 0;
    *(_DWORD *)(v0[5] + 48LL) = 0;
    *(_DWORD *)(v0[5] + 52LL) = 0;
    *(_DWORD *)(v0[5] + 56LL) = 0;
    v0[14] = 0LL;
    v0[15] = 0LL;
  }
  else
  {
    UserSetLastError(8);
    InputTraceLogging::Monitors::AllocationFailure();
  }
  return (struct tagMONITOR *)v1;
}
