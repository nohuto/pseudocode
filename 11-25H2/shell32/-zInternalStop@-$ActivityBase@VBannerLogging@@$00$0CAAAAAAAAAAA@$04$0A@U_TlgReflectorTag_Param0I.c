/*
 * XREFs of ?zInternalStop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180169228
 * Callers:
 *     ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z @ 0x180197CA8 (-Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@ContextMenu@FileExplorerTelemetry@@MEAAXXZ @ 0x180197F20 (-StopActivity@ContextMenu@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@MEAAXXZ @ 0x1802F1030 (-StopActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MEAAXXZ @ 0x1804DACD0 (-StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DataModelLoad@BannerTelemetry@@MEAAXXZ @ 0x1805B5780 (-StopActivity@DataModelLoad@BannerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Initialization@BannerTelemetry@@MEAAXXZ @ 0x1805B59B0 (-StopActivity@Initialization@BannerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800948D4 (-LockExclusive@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 272) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
