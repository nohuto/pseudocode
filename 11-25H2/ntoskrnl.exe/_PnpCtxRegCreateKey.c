/*
 * XREFs of _PnpCtxRegCreateKey
 * Callers:
 *     _CmAddPanelDeviceWorker
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenObjectRegKey
 *     IopInitializeBootDrivers
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 *     PipMigratePnpState
 *     PipUpdateDeviceProducts
 * Callees:
 *     _SysCtxRegCreateKey
 */

__int64 __fastcall PnpCtxRegCreateKey(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        ULONG a4,
        ACCESS_MASK a5,
        void *a6,
        HANDLE *a7,
        ULONG *a8)
{
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp-28h]

  v9 = 0LL;
  if ( a1 )
  {
    v9 = *(_QWORD *)(a1 + 224);
  }
  return SysCtxRegCreateKey(v9, a2, a3, a4, a5, a6, v11, a7, a8);
}
