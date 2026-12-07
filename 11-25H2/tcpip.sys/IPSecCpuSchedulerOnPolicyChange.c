/*
 * XREFs of IPSecCpuSchedulerOnPolicyChange
 * Callers:
 *     IPSecFilterCalloutNotifyCommon
 * Callees:
 *     WfpAcquireSpinLock
 *     WPP_SF_
 */

void IPSecCpuSchedulerOnPolicyChange()
{
  char *v0; // rax
  __int64 v1; // rcx
  _DWORD *v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
  }
  WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
  v0 = (char *)&unk_14022E39C;
  v1 = 50LL;
  do
  {
    *(_OWORD *)(v0 - 12) = 0LL;
    *(_OWORD *)(v0 + 4) = 0LL;
    *((_DWORD *)v0 - 1) = -1;
    *(_DWORD *)v0 = -1;
    *((_DWORD *)v0 + 1) = -1;
    v0[16] = 1;
    v0 += 32;
    --v1;
  }
  while ( v1 );
  ++gIPSecSchedulerEpoch;
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
    {
      *v2 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
