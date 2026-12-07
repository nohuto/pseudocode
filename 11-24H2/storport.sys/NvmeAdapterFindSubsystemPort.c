/*
 * XREFs of NvmeAdapterFindSubsystemPort
 * Callers:
 *     NvmeAdapterAddController
 *     NvmeAdapterConnectController
 *     NvmeAdapterGetControllers
 *     NvmeAdapterRemoveSubsystemPort
 * Callees:
 *     NvmeAdapterGetSubsystemPort
 *     NvmeAdapterHostGatewayAcquireRundown
 *     NvmeAdapterSubsystemPortAcquireRundown
 */

_QWORD *__fastcall NvmeAdapterFindSubsystemPort(__int64 a1, _QWORD *a2, char a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  __int64 v9; // rbx
  _QWORD *i; // r14
  _QWORD *v11; // rbx
  _QWORD *SubsystemPort; // rax

  v4 = 0LL;
  if ( !a3 || a4 )
  {
    if ( a4 )
    {
      *a4 = 0LL;
    }
    v9 = *(_QWORD *)(a1 + 592);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(v9 + 24), 1u);
    for ( i = **(_QWORD ***)(a1 + 592); i != *(_QWORD **)(a1 + 592); i = (_QWORD *)*i )
    {
      v11 = i - 3;
      if ( (int)NvmeAdapterHostGatewayAcquireRundown((__int64)(i - 3)) >= 0 )
      {
        SubsystemPort = NvmeAdapterGetSubsystemPort((__int64)(i - 3), a2);
        v4 = SubsystemPort;
        if ( SubsystemPort )
        {
          if ( (int)NvmeAdapterSubsystemPortAcquireRundown((__int64)SubsystemPort) < 0 )
          {
            v4 = 0LL;
          }
          else if ( a3 )
          {
            *a4 = v11;
            break;
          }
          ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v11[7]);
          break;
        }
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v11[7]);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 592) + 24LL));
    KeLeaveCriticalRegion();
  }
  return v4;
}
