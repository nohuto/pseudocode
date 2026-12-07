/*
 * XREFs of HamRpcSrvDebugClosePackageHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvClosePackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvDebugClosePackageHandle(struct _HAM_CLIENT_CONTEXT *a1, __int64 a2)
{
  return HamSrvClosePackageHandle(a1, a2);
}
