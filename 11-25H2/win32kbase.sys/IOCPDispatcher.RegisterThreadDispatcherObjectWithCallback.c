/*
 * XREFs of ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAJPEAXP6AX0@Z0@Z
 * Callers:
 *     AddThreadWakeEventDispatcherToIOCP
 *     UserKSTInitialize
 * Callees:
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
        IOCPDispatcher *this,
        void *a2,
        void (*a3)(void *),
        void *a4)
{
  HANDLE v8; // rdi
  __int64 v10; // rax
  void *v11; // [rsp+20h] [rbp-18h]

  LODWORD(v11) = *((_DWORD *)this + 724);
  v8 = IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, 0LL, a2, -2147483647, v11);
  if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() && !v8 )
  {
    return 3221225626LL;
  }
  v10 = 32LL * *((unsigned int *)this + 724);
  *(_QWORD *)((char *)this + v10 + 2576) = a2;
  *(_QWORD *)((char *)this + v10 + 2584) = v8;
  *(_QWORD *)((char *)this + v10 + 2592) = a3;
  *(_QWORD *)((char *)this + v10 + 2600) = a4;
  ++*((_DWORD *)this + 724);
  return 0LL;
}
