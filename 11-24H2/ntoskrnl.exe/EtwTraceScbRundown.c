/*
 * XREFs of EtwTraceScbRundown
 * Callers:
 *     ?KiLogSingleSchedulingGroupRundown@@YAXPEAU_ETW_SILODRIVERSTATE@@KPEAU_KSCHEDULING_GROUP@@@Z
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwTraceScbRundown(int a1, int a2, __int64 a3, int a4, int a5, char a6)
{
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+3Ch] [rbp-2Ch]
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 *v11; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+54h] [rbp-14h]

  v7 = a3;
  v8 = a4;
  v9 = a5;
  v11 = &v7;
  v13 = 0;
  v10 = a6 & 1;
  v12 = 24;
  return EtwpLogKernelEvent((unsigned int)&v11, a1, a2, 1, 1382, 6291714);
}
