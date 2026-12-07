/*
 * XREFs of CrmRpcSrvActivityWindowClosedReasonSubscribe
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvActivityWindowClosedReasonSubscribe
 */

__int64 __fastcall CrmRpcSrvActivityWindowClosedReasonSubscribe(__int64 a1, __int64 a2, ULONGLONG *a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = CrmSrvActivityWindowClosedReasonSubscribe(a1, a2, a3);
  result = 0LL;
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  return result;
}
