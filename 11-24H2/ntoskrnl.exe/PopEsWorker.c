/*
 * XREFs of PopEsWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExSubscribeWnfStateChange
 *     PopAcquireRwLockExclusive
 *     PopEsPublishStateV2
 *     PopEsStartTelemetry
 *     PopEsUpdateSetting
 *     PopEsUpdateState
 *     PopReleaseRwLock
 */

__int64 PopEsWorker()
{
  char v0; // di
  signed __int32 v1; // eax
  signed __int32 v2; // ett
  unsigned int v3; // ecx
  signed __int32 v4; // r8d
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // ebx
  __int64 result; // rax
  int v9; // edx
  int v10; // edx

  do
  {
    do
    {
      v0 = 0;
      _m_prefetchw(&PopEsWorkItemDue);
      v1 = PopEsWorkItemDue;
      do
      {
        v2 = v1;
        v1 = _InterlockedCompareExchange(&PopEsWorkItemDue, v1, v1);
      }
      while ( v2 != v1 );
      _BitScanForward(&v3, v1);
      v4 = v1;
      v5 = 1 << v3;
      v6 = v1 & ~(1 << v3);
      if ( (v6 & 8) != 0 && ((v5 - 2) & 0xFFFFFFFD) == 0 )
      {
        v0 = 1;
        v6 &= ~8u;
      }
      v7 = v6 & 0xFFFFFFFB;
      if ( v5 != 2 )
      {
        v7 = v6;
      }
      result = (unsigned int)_InterlockedCompareExchange(&PopEsWorkItemDue, v7, v1);
    }
    while ( v4 != (_DWORD)result );
    v9 = v5 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 2 )
        {
          continue;
        }
        PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
      }
      else
      {
        PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
        PopEsUpdateSetting();
      }
      PopEsUpdateState(v0);
      result = PopReleaseRwLock((UNICODE_STRING *)&PopEsLock);
    }
    else
    {
      PopEsPublishStateV2(1);
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
      PopEsStartTelemetry();
      PopReleaseRwLock((UNICODE_STRING *)&PopEsLock);
      ExSubscribeWnfStateChange(
        &PopEsWnfSubscriptionOverride,
        &WNF_PO_ENERGY_SAVER_OVERRIDE,
        1,
        0,
        (__int64)PopEsWnfSubscriptionOverrideCallback,
        0LL);
      ExSubscribeWnfStateChange(
        &PopEsWnfSubscriptionGroupPolicy,
        &WNF_GPOL_SYSTEM_CHANGES,
        1,
        0,
        (__int64)PopEsWnfSubscriptionGpAndMdmCallback,
        0LL);
      result = ExSubscribeWnfStateChange(
                 PopEsWnfSubscriptionOverrideMdm,
                 &WNF_PO_ENERGY_SAVER_OVERRIDE_MDM,
                 1,
                 0,
                 (__int64)PopEsWnfSubscriptionGpAndMdmCallback,
                 0LL);
    }
  }
  while ( v7 );
  return result;
}
