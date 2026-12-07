/*
 * XREFs of EtwTraceSchedulingGroupRundown
 * Callers:
 *     ?KiLogSingleSchedulingGroupRundown@@YAXPEAU_ETW_SILODRIVERSTATE@@KPEAU_KSCHEDULING_GROUP@@@Z
 * Callees:
 *     __security_check_cookie
 *     EtwpConstructSchedulingGroupEvent
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwTraceSchedulingGroupRundown(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  int v3; // r10d
  int v4; // r11d
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]
  __int128 *v8; // [rsp+48h] [rbp-20h] BYREF
  int v9; // [rsp+50h] [rbp-18h]
  int v10; // [rsp+54h] [rbp-14h]

  v7 = 0LL;
  v6 = 0LL;
  EtwpConstructSchedulingGroupEvent((__int64)&v6, a3);
  v10 = 0;
  v8 = &v6;
  v9 = 24;
  return EtwpLogKernelEvent((unsigned int)&v8, v3, v4, 1, 1381, 6291714);
}
