/*
 * XREFs of ?RegisterThreadDispatcherObject@IOCPDispatcher@@QEAAJPEAX@Z
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall IOCPDispatcher::RegisterThreadDispatcherObject(IOCPDispatcher *this, void *a2)
{
  HANDLE v4; // rdi
  __int64 v6; // rax
  void *v7; // [rsp+20h] [rbp-18h]

  LODWORD(v7) = *((_DWORD *)this + 724);
  v4 = IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, 0LL, a2, -2147483647, v7);
  if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() && !v4 )
  {
    return 3221225626LL;
  }
  v6 = 32LL * *((unsigned int *)this + 724);
  *(_QWORD *)((char *)this + v6 + 2576) = a2;
  *(_QWORD *)((char *)this + v6 + 2584) = v4;
  ++*((_DWORD *)this + 724);
  return 0LL;
}
