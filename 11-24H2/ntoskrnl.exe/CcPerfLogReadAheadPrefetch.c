/*
 * XREFs of CcPerfLogReadAheadPrefetch
 * Callers:
 *     CcPerformReadAhead
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall CcPerfLogReadAheadPrefetch(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  _QWORD *v5; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+38h] [rbp-40h]
  int v7; // [rsp+3Ch] [rbp-3Ch]
  _QWORD v8[2]; // [rsp+40h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+54h] [rbp-24h]
  __int64 v11; // [rsp+58h] [rbp-20h]

  v4 = *a2;
  v11 = 0LL;
  v8[1] = v4;
  v5 = v8;
  v7 = 0;
  v9 = a3;
  v8[0] = a1;
  v10 = a4;
  v6 = 32;
  EtwTraceKernelEvent((char *)&v5, 1u, 0x80020000, 5643, 5249282);
}
