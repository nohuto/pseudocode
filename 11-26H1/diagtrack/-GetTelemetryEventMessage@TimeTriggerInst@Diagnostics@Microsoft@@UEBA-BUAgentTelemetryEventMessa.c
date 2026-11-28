/*
 * XREFs of ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802E6E50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180159E44 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1801608E8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180160948 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTelemetryEventMessage(__int64 a1, _BYTE *a2)
{
  char v2; // r12
  char *StorageBufferType; // rax
  unsigned __int8 v5; // r15
  char v6; // r13
  __int128 v7; // xmm7
  __int128 v8; // xmm6
  __int64 v9; // r14
  __int64 v10; // rax
  char v11; // si
  __int64 v12; // rbp
  char v13; // bl
  _BYTE *Latency; // rax
  _BYTE *v15; // r9
  char v16; // cl
  char v17; // cl
  char v18; // cl
  _BYTE *result; // rax
  int v20; // [rsp+20h] [rbp-78h]
  int v21; // [rsp+24h] [rbp-74h]
  char v22; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE *v23; // [rsp+A8h] [rbp+10h]
  char v24; // [rsp+B0h] [rbp+18h] BYREF
  char v25; // [rsp+B8h] [rbp+20h] BYREF

  v23 = a2;
  v2 = BYTE2(qword_180488482);
  v21 = *(_DWORD *)(a1 + 684);
  v20 = *(_DWORD *)(a1 + 680);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v22);
  v5 = *(_BYTE *)(a1 + 696);
  v6 = *StorageBufferType;
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  v11 = *(_BYTE *)(a1 + 288);
  v12 = v10;
  v13 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v24);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, &v25);
  v15 = v23;
  v16 = v5 ^ *v23;
  v23[2] = v13;
  v15[3] = v11;
  v17 = *v15 ^ v16 & 1;
  v15[4] = 1;
  v15[5] = v6;
  *((_DWORD *)v15 + 2) = 0;
  *((_QWORD *)v15 + 2) = v12;
  *((_QWORD *)v15 + 3) = v9;
  v18 = v17 ^ (v5 ^ v17) & 2 ^ (v17 ^ (v5 ^ v17) & 2 ^ (v5 >> 3)) & 4 ^ ((v5 >> 3) ^ v17 ^ (v5 ^ v17) & 2 ^ (v17 ^ (v5 ^ v17) & 2 ^ (v5 >> 3)) & 4) & 8;
  v15[1] = *Latency;
  *((_DWORD *)v15 + 16) = v20;
  *((_DWORD *)v15 + 17) = v21;
  result = v15;
  *((_OWORD *)v15 + 2) = v8;
  *v15 = v18 ^ (v18 ^ (16 * v2)) & 0x10;
  *((_OWORD *)v15 + 3) = v7;
  return result;
}
