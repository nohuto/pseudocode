/*
 * XREFs of EtwTraceWakeEvent
 * Callers:
 *     PspChargeJobWakeCounter
 *     PspChargeProcessWakeCounter
 *     PspSendWakeNotification
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceWakeEvent(__int64 a1, __int16 a2)
{
  __int64 *v3; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h]
  int v5; // [rsp+3Ch] [rbp-1Ch]
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1;
  v3 = &v6;
  v5 = 0;
  v4 = 8;
  return EtwTraceKernelEvent((unsigned int)&v3, 1, -2147482624, (unsigned __int16)(a2 + 864), 6297858);
}
