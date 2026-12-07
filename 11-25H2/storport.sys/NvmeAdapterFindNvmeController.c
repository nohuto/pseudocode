/*
 * XREFs of NvmeAdapterFindNvmeController
 * Callers:
 *     NvmeAdapterDisconnectController
 *     NvmeAdapterGetNamespaces
 *     NvmeAdapterGetNvmeControllerDiscoveryEntries
 *     NvmeAdapterRemoveController
 * Callees:
 *     NvmeAdapterGetNvmeController
 *     NvmeAdapterHostGatewayAcquireRundown
 *     NvmeAdapterSubsystemPortAcquireRundown
 */

_QWORD *__fastcall NvmeAdapterFindNvmeController(__int64 a1, _QWORD *a2, char a3, _QWORD *a4)
{
  _QWORD *NvmeController; // r15
  __int64 v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  _QWORD *i; // r14
  _QWORD *v11; // rsi

  NvmeController = 0LL;
  if ( !a3 || a4 )
  {
    if ( a4 )
    {
      *a4 = 0LL;
    }
    v7 = *(_QWORD *)(a1 + 592);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(v7 + 24), 1u);
    v8 = *(_QWORD **)(a1 + 592);
    v9 = (_QWORD *)*v8;
    if ( (_QWORD *)*v8 != v8 )
    {
      do
      {
        if ( (int)NvmeAdapterHostGatewayAcquireRundown((__int64)(v9 - 3)) >= 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v9 + 45), 1u);
          for ( i = (_QWORD *)v9[42]; i != v9 + 42; i = (_QWORD *)*i )
          {
            v11 = i - 1;
            if ( (int)NvmeAdapterSubsystemPortAcquireRundown((__int64)(i - 1)) >= 0 )
            {
              NvmeController = NvmeAdapterGetNvmeController((__int64)(i - 1), a2);
              if ( NvmeController )
              {
                if ( a3 )
                {
                  *a4 = v11;
                }
                else
                {
                  ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v11[5]);
                }
                break;
              }
              ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v11[5]);
            }
          }
          ExReleaseResourceLite((PERESOURCE)(v9 + 45));
          ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v9[4]);
          if ( NvmeController )
          {
            break;
          }
        }
        v9 = (_QWORD *)*v9;
      }
      while ( v9 != *(_QWORD **)(a1 + 592) );
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 592) + 24LL));
    KeLeaveCriticalRegion();
  }
  return NvmeController;
}
