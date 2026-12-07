/*
 * XREFs of HamRpcSrvDebugSuspendPackage
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvSuspendPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvDebugSuspendPackage(
        struct _HAM_CLIENT_CONTEXT *a1,
        __int64 a2,
        enum _HAM_APPLICATION_EXECUTION_STATE *a3)
{
  return HamSrvSuspendPackage(a1, a2, a3);
}
