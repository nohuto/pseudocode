/*
 * XREFs of ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180079E70
 * Callers:
 *     ?StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@U_GUID@@@Z @ 0x180079D84 (-StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@U_GUID@@@Z.c)
 *     ?StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x18007A96C (-StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z @ 0x1802E9DA0 (-StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180079FF4 (-LockExclusive@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  const struct _tlgProvider_t *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 272);
  v3 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_OWORD *)(v2 + 8) = 0LL;
  }
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
