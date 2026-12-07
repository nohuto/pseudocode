/*
 * XREFs of EtwpLogProcessPerfCtrs
 * Callers:
 *     EtwTraceProcess
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     memset_0
 *     PsGetProcessServerSilo
 */

void __fastcall EtwpLogProcessPerfCtrs(__int64 a1)
{
  __int64 v2; // rax
  __int64 ProcessServerSilo; // rax
  _DWORD *v4; // [rsp+30h] [rbp-39h] BYREF
  int v5; // [rsp+38h] [rbp-31h]
  int v6; // [rsp+3Ch] [rbp-2Dh]
  _DWORD v7[4]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v8; // [rsp+50h] [rbp-19h]
  __int64 v9; // [rsp+58h] [rbp-11h]
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  __int64 v12; // [rsp+70h] [rbp+7h]

  memset_0(v7, 0, 0x68uLL);
  v7[0] = *(_DWORD *)(a1 + 464);
  v8 = *(_QWORD *)(a1 + 544);
  v9 = *(_QWORD *)(a1 + 1184) << 12;
  v10 = *(_QWORD *)(a1 + 992) << 12;
  v11 = *(_QWORD *)(a1 + 536);
  v2 = *(_QWORD *)(a1 + 528);
  v6 = 0;
  v12 = v2;
  v4 = v7;
  v5 = 104;
  ProcessServerSilo = PsGetProcessServerSilo(a1);
  EtwTraceSiloKernelEvent(ProcessServerSilo, (int)&v4, 1, 1u, 800, 6297602);
}
