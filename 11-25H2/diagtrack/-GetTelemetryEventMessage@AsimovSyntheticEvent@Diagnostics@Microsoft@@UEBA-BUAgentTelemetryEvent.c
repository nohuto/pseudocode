/*
 * XREFs of ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802B7700
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18010BD70 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18011950C (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18011AFC4 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(_BYTE *a1, _BYTE *a2)
{
  int v2; // r13d
  char *StorageBufferType; // rax
  unsigned __int8 v5; // r12
  char v6; // si
  __int128 v7; // xmm6
  __int64 v8; // r15
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // rbp
  char v12; // bl
  _BYTE *Latency; // rax
  _BYTE *v14; // r9
  char v15; // dl
  char v16; // dl
  _BYTE *result; // rax
  int v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+A0h] [rbp+8h] BYREF
  _BYTE *v20; // [rsp+A8h] [rbp+10h]
  char v21; // [rsp+B0h] [rbp+18h] BYREF
  char v22; // [rsp+B8h] [rbp+20h] BYREF

  v20 = a2;
  v2 = *((_DWORD *)a1 + 170);
  v18 = *((_DWORD *)a1 + 171);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a1, &v19);
  v5 = a1[696];
  v6 = *StorageBufferType;
  v7 = *(_OWORD *)(a1 + 1080);
  v8 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 104LL))(a1);
  v9 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 96LL))(a1);
  v10 = a1[288];
  v11 = v9;
  v12 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a1, &v21);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a1, &v22);
  v14 = v20;
  v15 = v5 ^ *v20;
  v20[1] = *Latency;
  v16 = *v14 ^ v15 & 1;
  v14[2] = v12;
  v14[3] = v10;
  v14[4] = 1;
  v14[5] = v6;
  *((_QWORD *)v14 + 2) = v11;
  *((_QWORD *)v14 + 3) = v8;
  *((_DWORD *)v14 + 16) = v2;
  *((_DWORD *)v14 + 2) = 0;
  *v14 = (v5 >> 3) & 8 ^ (v16 ^ (v16 ^ v5) & 2 ^ ((v5 >> 3) ^ v16 ^ (v16 ^ v5) & 2) & 4) & 0xE7;
  *((_DWORD *)v14 + 17) = v18;
  result = v14;
  *((_OWORD *)v14 + 2) = v7;
  *((GUID *)v14 + 3) = GUID_NULL;
  return result;
}
