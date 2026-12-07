/*
 * XREFs of EtwTraceThreadSchedulingGroupRundown
 * Callers:
 *     KeTraceSchedulingGroupRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     PsGetServerSiloGlobals
 */

_QWORD *__fastcall EtwTraceThreadSchedulingGroupRundown(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // r10d
  __int64 v5; // rdx
  _QWORD *result; // rax
  int v7; // eax
  _DWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  _DWORD *v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]

  v4 = a2;
  LODWORD(v5) = a1;
  if ( a1 == EtwpHostSiloState
    || (result = PsGetServerSiloGlobals(*(_QWORD *)(*(_QWORD *)(a3 + 544) + 1520LL)), result[104] == v5) )
  {
    v7 = *(_DWORD *)(a3 + 1296);
    v8[1] = 0;
    v12 = 0;
    v8[0] = v7;
    v9 = a4;
    v10 = v8;
    v11 = 16;
    return (_QWORD *)EtwpLogKernelEvent((unsigned int)&v10, v5, v4, 1, 1377, 6291714);
  }
  return result;
}
