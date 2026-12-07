/*
 * XREFs of CcPerfLogWorkItemComplete
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcCachemapUninitWorkerThread
 *     CcWorkerThread
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall CcPerfLogWorkItemComplete(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v3; // [rsp+38h] [rbp-20h] BYREF
  int v4; // [rsp+40h] [rbp-18h]
  int v5; // [rsp+44h] [rbp-14h]

  v2 = a1;
  v3 = &v2;
  v5 = 0;
  v4 = 8;
  return EtwTraceKernelEvent((int)&v3, 1, 0x80020000, 5634, 5249282);
}
