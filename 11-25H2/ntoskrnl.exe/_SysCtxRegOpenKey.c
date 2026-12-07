/*
 * XREFs of _SysCtxRegOpenKey
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     PiDrvDbLoadNodeWorkerCallback
 * Callees:
 *     _RegRtlOpenKeyTransacted
 */

__int64 __fastcall SysCtxRegOpenKey(__int64 a1, __int64 a2, const WCHAR *a3, ULONG a4, ACCESS_MASK a5, HANDLE *a6)
{
  if ( a1 )
  {
    return RegRtlOpenKeyTransacted(a2, a3, a4, a5, a6, *(_QWORD *)(a1 + 8));
  }
  else
  {
    return RegRtlOpenKeyTransacted(a2, a3, a4, a5, a6, 0LL);
  }
}
