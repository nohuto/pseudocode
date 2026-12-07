/*
 * XREFs of IppCleanupIpsServiceChain
 * Callers:
 *     IpFlcDeleteInterface
 *     IppCreateInterface
 *     IppInitializeIpsServiceChain
 * Callees:
 *     IppDisableIpsServiceChain
 *     IppRemoveIpsClientFromServiceChain
 *     WPP_SF_d
 */

void __fastcall IppCleanupIpsServiceChain(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rbx
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x19u,
      (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
  v4 = *(_QWORD ***)(a1 + 96);
  if ( v4 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 19632), 0);
    IppDisableIpsServiceChain(v5, (__int64)v4);
    while ( *v4 != v4 )
    {
      IppRemoveIpsClientFromServiceChain(a1, v4, 0LL, *v4);
    }
    *((_BYTE *)v4 + 41) = 1;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a2 + 19632), 0);
    KeLeaveCriticalRegion();
  }
}
