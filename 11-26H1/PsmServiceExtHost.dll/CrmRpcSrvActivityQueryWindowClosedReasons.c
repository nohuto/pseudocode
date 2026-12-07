/*
 * XREFs of CrmRpcSrvActivityQueryWindowClosedReasons
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvActivityQueryWindowClosedReasons
 */

__int64 __fastcall CrmRpcSrvActivityQueryWindowClosedReasons(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  int WindowClosedReasons; // ecx
  __int64 result; // rax

  WindowClosedReasons = CrmSrvActivityQueryWindowClosedReasons(a1, a2, a3, a4);
  result = 0LL;
  if ( WindowClosedReasons < 0 )
  {
    return (unsigned int)WindowClosedReasons;
  }
  return result;
}
