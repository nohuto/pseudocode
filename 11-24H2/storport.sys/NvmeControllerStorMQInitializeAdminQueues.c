/*
 * XREFs of NvmeControllerStorMQInitializeAdminQueues
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     NvmeControllerSetStorMQProperty
 */

__int64 __fastcall NvmeControllerStorMQInitializeAdminQueues(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rcx
  int v4; // eax
  _QWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  int v12; // [rsp+38h] [rbp-28h]
  _OWORD v13[2]; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF
  __int64 v15; // [rsp+88h] [rbp+28h] BYREF

  v1 = *(_QWORD *)(a1 + 856);
  *(_QWORD *)&v13[0] = 0LL;
  DWORD2(v13[0]) = 0;
  v14 = *(_QWORD *)(v1 + 8);
  NvmeControllerSetStorMQProperty(a1, 0x30u, 8LL, 0, (__int64)&v14);
  v3 = *(_QWORD **)(a1 + 856);
  v4 = *(unsigned __int16 *)(a1 + 6);
  *(_QWORD *)((char *)v13 + 4) = 0LL;
  v12 = v4;
  v11 = 1LL;
  *(_QWORD *)((char *)v13 + 12) = *v3;
  *(_QWORD *)((char *)&v13[1] + 4) = v3[1];
  NvmeControllerSetStorMQProperty(a1, 0x80000000, 40LL, 1, (__int64)&v11);
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 8LL);
  NvmeControllerSetStorMQProperty(a1, 0x28u, 8LL, 0, (__int64)&v15);
  v5 = *(_QWORD **)(a1 + 712);
  v6 = *(unsigned __int16 *)(a1 + 6);
  memset(v13, 0, 28);
  *(_QWORD *)((char *)v13 + 4) = 1LL;
  v12 = v6;
  v11 = 1LL;
  *(_QWORD *)((char *)v13 + 12) = *v5;
  *(_QWORD *)((char *)&v13[1] + 4) = v5[1];
  NvmeControllerSetStorMQProperty(a1, 0x80000000, 40LL, 1, (__int64)&v11);
  v12 = *(unsigned __int16 *)(a1 + 6);
  v7 = *(_QWORD *)(a1 + 712);
  memset(v13, 0, 28);
  *(_QWORD *)((char *)v13 + 4) = 1LL;
  v11 = 1LL;
  *(_QWORD *)((char *)v13 + 12) = *(_QWORD *)(v7 + 56);
  NvmeControllerSetStorMQProperty(a1, 0x80000001, 40LL, 1, (__int64)&v11);
  v8 = *(_QWORD *)(a1 + 712);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(unsigned __int16 *)(a1 + 6);
    memset(v13, 0, 28);
    *(_QWORD *)((char *)v13 + 4) = 1LL;
    v12 = v9;
    v11 = 1LL;
    *(_QWORD *)((char *)v13 + 12) = *(_QWORD *)(v8 + 40);
    *(_QWORD *)((char *)&v13[1] + 4) = *(_QWORD *)(v8 + 48);
    NvmeControllerSetStorMQProperty(a1, 0x80000003, 40LL, 1, (__int64)&v11);
  }
  return 0LL;
}
