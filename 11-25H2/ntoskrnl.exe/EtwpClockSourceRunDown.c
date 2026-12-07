/*
 * XREFs of EtwpClockSourceRunDown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLogKernelEvent
 *     KeGetDynamicTickDisableReason
 */

void __fastcall EtwpClockSourceRunDown(int *a1, char a2)
{
  unsigned __int8 DynamicTickDisableReason; // al
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp-50h] BYREF
  int v7; // [rsp+38h] [rbp-48h]
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+50h] [rbp-30h]
  int v10; // [rsp+58h] [rbp-28h]
  char v11; // [rsp+5Ch] [rbp-24h]
  __int64 *v12; // [rsp+60h] [rbp-20h] BYREF
  int v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+6Ch] [rbp-14h]

  if ( a2 )
  {
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v8 = 0LL;
    guard_dispatch_icall_no_overrides((__int64)&v8);
    v6 = *(_QWORD *)((char *)&v8 + 4);
    DynamicTickDisableReason = KeGetDynamicTickDisableReason();
    v14 = 0;
    v4 = *a1;
    v5 = *((_QWORD *)a1 + 170);
    v7 = DynamicTickDisableReason;
    v12 = &v6;
    v13 = 12;
    EtwpLogKernelEvent((unsigned int)&v12, v5, v4, 1, 3930, 5249026);
  }
}
