/*
 * XREFs of HamRpcSrvServicingQueryPackageStateEx
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvQueryPackageState@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAT_HAM_EXTERNAL_STATE_SUMMARY@@PEAPEAU_HAM_HOST_STATE_SUMMARY@@PEAK@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvServicingQueryPackageStateEx(
        struct _HAM_CLIENT_CONTEXT *a1,
        __int64 a2,
        union _HAM_EXTERNAL_STATE_SUMMARY *a3,
        struct _HAM_HOST_STATE_SUMMARY **a4,
        unsigned int *a5)
{
  return HamSrvQueryPackageState(a1, a2, a3, a4, a5);
}
