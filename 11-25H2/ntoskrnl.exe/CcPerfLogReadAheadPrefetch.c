/*
 * XREFs of CcPerfLogReadAheadPrefetch
 * Callers:
 *     CcPerformReadAhead
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall CcPerfLogReadAheadPrefetch(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rax
  _QWORD *v6; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+38h] [rbp-40h]
  int v8; // [rsp+3Ch] [rbp-3Ch]
  _QWORD v9[2]; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+54h] [rbp-24h]
  __int64 v12; // [rsp+58h] [rbp-20h]

  v4 = *a2;
  v12 = 0LL;
  v9[1] = v4;
  v6 = v9;
  v8 = 0;
  v10 = a3;
  v9[0] = a1;
  v11 = a4;
  v7 = 32;
  return EtwTraceKernelEvent((int)&v6, 1, 0x80020000, 5643, 5249282);
}
