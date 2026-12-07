/*
 * XREFs of HamRpcSrvDisconnectServicing
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 */

__int64 __fastcall HamRpcSrvDisconnectServicing(_RTL_SRWLOCK **a1)
{
  __int64 result; // rax

  HamSrvDisconnect(*a1);
  result = 0LL;
  *a1 = 0LL;
  return result;
}
