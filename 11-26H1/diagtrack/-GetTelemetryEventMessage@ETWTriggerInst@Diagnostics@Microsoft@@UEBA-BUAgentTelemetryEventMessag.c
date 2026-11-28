/*
 * XREFs of ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802E9410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180159E44 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1801608E8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180160948 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetTelemetryEventMessage(__int64 a1, __int64 a2)
{
  char *StorageBufferType; // rax
  unsigned __int8 v4; // r15
  int v5; // r13d
  char v6; // r12
  __int128 v7; // xmm7
  __int128 v8; // xmm6
  __int64 v9; // r14
  __int64 v10; // rax
  char v11; // si
  __int64 v12; // rbp
  char v13; // bl
  _BYTE *Latency; // rax
  char v15; // cl
  char v16; // cl
  char v17; // cl
  char v19; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v20[3]; // [rsp+21h] [rbp-77h] BYREF
  int v21; // [rsp+24h] [rbp-74h]
  int v22; // [rsp+28h] [rbp-70h]
  char v23; // [rsp+A0h] [rbp+8h]
  char v25; // [rsp+B0h] [rbp+18h]
  char v26; // [rsp+B8h] [rbp+20h] BYREF

  v22 = *(_DWORD *)(a1 + 684);
  v21 = *(_DWORD *)(a1 + 680);
  v23 = BYTE2(qword_180488482);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v26);
  v4 = *(_BYTE *)(a1 + 696);
  v5 = *(_DWORD *)(a1 + 1056);
  v6 = *(_BYTE *)(a1 + 1017);
  v25 = *StorageBufferType;
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  v11 = *(_BYTE *)(a1 + 288);
  v12 = v10;
  v13 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v19);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, v20);
  v15 = v4 ^ *(_BYTE *)a2;
  *(_BYTE *)(a2 + 2) = v13;
  *(_BYTE *)(a2 + 3) = v11;
  v16 = *(_BYTE *)a2 ^ v15 & 1;
  *(_BYTE *)(a2 + 4) = v6;
  *(_DWORD *)(a2 + 8) = v5;
  *(_QWORD *)(a2 + 16) = v12;
  *(_QWORD *)(a2 + 24) = v9;
  v17 = v16 ^ (v4 ^ v16) & 2 ^ (v16 ^ (v4 ^ v16) & 2 ^ (v4 >> 3)) & 4 ^ ((v4 >> 3) ^ v16 ^ (v4 ^ v16) & 2 ^ (v16 ^ (v4 ^ v16) & 2 ^ (v4 >> 3)) & 4) & 8;
  *(_BYTE *)a2 = v17 ^ (v17 ^ (16 * v23)) & 0x10;
  *(_BYTE *)(a2 + 1) = *Latency;
  *(_BYTE *)(a2 + 5) = v25;
  *(_OWORD *)(a2 + 32) = v8;
  *(_OWORD *)(a2 + 48) = v7;
  *(_DWORD *)(a2 + 64) = v21;
  *(_DWORD *)(a2 + 68) = v22;
  return a2;
}
