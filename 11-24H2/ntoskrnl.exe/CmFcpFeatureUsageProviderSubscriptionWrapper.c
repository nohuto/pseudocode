/*
 * XREFs of CmFcpFeatureUsageProviderSubscriptionWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfUnblockPushLock
 *     Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline
 */

NTSTATUS __fastcall CmFcpFeatureUsageProviderSubscriptionWrapper(__int64 a1)
{
  __int64 v1; // rsi
  signed __int32 v3; // ebx
  NTSTATUS result; // eax
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 72);
  _m_prefetchw((const void *)(a1 + 84));
  while ( 1 )
  {
    v3 = *(_DWORD *)(a1 + 84);
    if ( (unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (v3 & 4) != 0 )
      {
        break;
      }
    }
    if ( v3 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 84), v3 & 4 | ((v3 & 0xFFFFFFF8) + 8), v3) )
    {
      guard_dispatch_icall_no_overrides(1LL);
      _InterlockedAdd((volatile signed __int32 *)(a1 + 84), 8u);
      _InterlockedOr(v5, 0);
      if ( *(_QWORD *)(a1 + 88) )
      {
        ExfUnblockPushLock((volatile __int64 *)(a1 + 88), 0LL);
      }
      break;
    }
  }
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1932), 0xFFFFFFFF);
  if ( result == STATUS_WAIT_1 )
  {
    _InterlockedOr(v5, 0);
    if ( *(_QWORD *)(v1 + 1520) )
    {
      return ExfUnblockPushLock((volatile __int64 *)(v1 + 1520), 0LL);
    }
  }
  return result;
}
