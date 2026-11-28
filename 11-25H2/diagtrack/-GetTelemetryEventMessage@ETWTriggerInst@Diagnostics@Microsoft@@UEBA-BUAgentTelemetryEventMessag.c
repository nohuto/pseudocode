/*
 * XREFs of ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802BCE90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18010BD70 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18011950C (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18011AFC4 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetTelemetryEventMessage(__int64 a1, __int64 a2)
{
  char *StorageBufferType; // rax
  unsigned __int8 v4; // r13
  char v5; // si
  char v6; // bp
  __int128 v7; // xmm7
  __int128 v8; // xmm6
  __int64 v9; // r12
  __int64 v10; // rax
  char v11; // di
  __int64 v12; // r15
  char v13; // bl
  _BYTE *Latency; // rax
  char v15; // dl
  char v16; // dl
  char v17; // dl
  _BYTE v19[4]; // [rsp+20h] [rbp-78h] BYREF
  int v20; // [rsp+24h] [rbp-74h]
  int v21; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+2Ch] [rbp-6Ch]
  char v23; // [rsp+A0h] [rbp+8h]
  char v25; // [rsp+B0h] [rbp+18h] BYREF
  char v26; // [rsp+B8h] [rbp+20h] BYREF

  v22 = *(_DWORD *)(a1 + 684);
  v21 = *(_DWORD *)(a1 + 680);
  v23 = BYTE2(qword_180473112);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(a1, &v25);
  v4 = *(_BYTE *)(a1 + 696);
  v5 = *(_BYTE *)(a1 + 1017);
  v6 = *StorageBufferType;
  v20 = *(_DWORD *)(a1 + 1056);
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v8 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  v11 = *(_BYTE *)(a1 + 288);
  v12 = v10;
  v13 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence(a1, &v26);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, v19);
  v15 = v4 ^ *(_BYTE *)a2;
  *(_BYTE *)(a2 + 1) = *Latency;
  v16 = *(_BYTE *)a2 ^ v15 & 1;
  *(_BYTE *)(a2 + 2) = v13;
  *(_BYTE *)(a2 + 3) = v11;
  *(_BYTE *)(a2 + 4) = v5;
  *(_BYTE *)(a2 + 5) = v6;
  *(_QWORD *)(a2 + 16) = v12;
  *(_QWORD *)(a2 + 24) = v9;
  v17 = v16 ^ (v16 ^ v4) & 2 ^ ((v4 >> 3) ^ v16 ^ (v16 ^ v4) & 2) & 4 ^ ((v4 >> 3) ^ v16 ^ (v16 ^ v4) & 2 ^ ((v4 >> 3) ^ v16 ^ (v16 ^ v4) & 2) & 4) & 8;
  *(_BYTE *)a2 = v17 ^ (v17 ^ (16 * v23)) & 0x10;
  *(_DWORD *)(a2 + 8) = v20;
  LODWORD(Latency) = v21;
  *(_OWORD *)(a2 + 32) = v8;
  *(_OWORD *)(a2 + 48) = v7;
  *(_DWORD *)(a2 + 64) = (_DWORD)Latency;
  *(_DWORD *)(a2 + 68) = v22;
  return a2;
}
