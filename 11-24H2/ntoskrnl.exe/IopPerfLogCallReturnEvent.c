/*
 * XREFs of IopPerfLogCallReturnEvent
 * Callers:
 *     IopPerfCallDriver
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall IopPerfLogCallReturnEvent(__int64 a1, int a2)
{
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+38h] [rbp-30h]
  __int64 *v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = a1;
  v5 = &v3;
  v7 = 0;
  v4 = a2;
  v6 = 12;
  return EtwTraceKernelEvent((unsigned int)&v5, 1, 536870928, 291, 5249026);
}
