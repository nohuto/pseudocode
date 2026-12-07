/*
 * XREFs of CrmRpcSrvUnregister
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvUnregister
 */

__int64 __fastcall CrmRpcSrvUnregister(PRTL_SRWLOCK *a1)
{
  __int64 result; // rax

  CrmSrvUnregister(*a1);
  result = 0LL;
  *a1 = 0LL;
  return result;
}
