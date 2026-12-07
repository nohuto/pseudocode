/*
 * XREFs of RtlpLogHeapCommit
 * Callers:
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpSegSegmentAllocate
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall RtlpLogHeapCommit(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  _QWORD *v8; // [rsp+50h] [rbp-28h] BYREF
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  v7 = 0;
  v8 = v5;
  v10 = 0;
  v5[0] = a1;
  v5[1] = a2;
  v5[2] = a3;
  v6 = a4;
  v9 = 32;
  return EtwTraceKernelEvent((unsigned int)&v8, 1, 1073741856, 4147, 273684738);
}
