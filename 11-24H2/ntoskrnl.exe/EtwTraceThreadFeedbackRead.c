/*
 * XREFs of EtwTraceThreadFeedbackRead
 * Callers:
 *     KiUpdateThreadHgsFeedback
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceThreadFeedbackRead(__int64 a1, struct _KPRCB *a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-30h]
  _DWORD *v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]

  v4[0] = *(_DWORD *)(a1 + 1296);
  v4[1] = a2->Number;
  v6 = v4;
  v8 = 0;
  v5 = a3;
  v7 = 16;
  EtwTraceKernelEvent((char *)&v6, 1u, 0xA0000080, 3960, 514);
  return result;
}
