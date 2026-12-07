/*
 * XREFs of HamRpcSrvRemoveDependency
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvRemoveDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAX1@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvRemoveDependency(_RTL_SRWLOCK *a1, HANDLE Process, HANDLE a3)
{
  return HamSrvRemoveDependency(a1, Process, a3);
}
