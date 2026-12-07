/*
 * XREFs of PsBoostThreadOutstandingIoQoS
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpApplyPriorityBoost
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbDeferredProcessingWorker
 *     KiAbProcessThreadLocks
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExfReleaseRundownProtection
 */

void __fastcall PsBoostThreadOutstandingIoQoS(__int64 a1)
{
  __int64 v2; // rbx
  _EX_RUNDOWN_REF *v3; // rcx
  unsigned __int64 v4; // rtt

  if ( *(_DWORD *)(a1 + 1512) )
  {
    v2 = IopIoRateExtensionHost;
    if ( IopIoRateExtensionHost )
    {
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 88)) && *(_QWORD *)(v2 + 96) )
      {
        guard_dispatch_icall_no_overrides(a1);
        v3 = (_EX_RUNDOWN_REF *)(IopIoRateExtensionHost + 88);
        _m_prefetchw((const void *)(IopIoRateExtensionHost + 88));
        v4 = v3->Count & 0xFFFFFFFFFFFFFFFEuLL;
        if ( v4 != _InterlockedCompareExchange64((volatile signed __int64 *)v3, v4 - 2, v4) )
        {
          ExfReleaseRundownProtection(v3);
        }
      }
    }
  }
}
