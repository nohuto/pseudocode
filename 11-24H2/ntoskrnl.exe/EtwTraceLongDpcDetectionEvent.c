/*
 * XREFs of EtwTraceLongDpcDetectionEvent
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceLongDpcDetectionEvent(int a1, char a2)
{
  int v3; // [rsp+30h] [rbp-28h] BYREF
  char v4; // [rsp+34h] [rbp-24h]
  __int16 v5; // [rsp+35h] [rbp-23h]
  char v6; // [rsp+37h] [rbp-21h]
  int *v7; // [rsp+38h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]

  v5 = 0;
  v6 = 0;
  v3 = a1;
  v7 = &v3;
  v9 = 0;
  v4 = a2;
  v8 = 8;
  return EtwTraceKernelEvent((unsigned int)&v7, 1, 537133056, 3958, 5245442);
}
