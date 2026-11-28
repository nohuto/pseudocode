/*
 * XREFs of ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802E5890
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180159E44 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x1801608E8 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180160948 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

GUID *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(_BYTE *a1, GUID *a2)
{
  unsigned int v2; // r13d
  char *StorageBufferType; // rax
  unsigned __int8 v5; // r15
  char v6; // r12
  GUID v7; // xmm6
  __int64 v8; // r14
  __int64 v9; // rax
  char v10; // si
  __int64 v11; // rbp
  char v12; // di
  _BYTE *Latency; // rax
  GUID *v14; // r9
  char v15; // cl
  char v16; // cl
  GUID *result; // rax
  int v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+A0h] [rbp+8h] BYREF
  GUID *v20; // [rsp+A8h] [rbp+10h]
  char v21; // [rsp+B0h] [rbp+18h] BYREF
  char v22; // [rsp+B8h] [rbp+20h] BYREF

  v20 = a2;
  v2 = *((_DWORD *)a1 + 170);
  v18 = *((_DWORD *)a1 + 171);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a1, &v19);
  v5 = a1[696];
  v6 = *StorageBufferType;
  v7 = *(GUID *)(a1 + 1080);
  v8 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 104LL))(a1);
  v9 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 96LL))(a1);
  v10 = a1[288];
  v11 = v9;
  v12 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a1, &v21);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a1, &v22);
  v14 = v20;
  v15 = v5 ^ LOBYTE(v20->Data1);
  BYTE2(v20->Data1) = v12;
  HIBYTE(v14->Data1) = v10;
  v16 = LOBYTE(v14->Data1) ^ v15 & 1;
  LOBYTE(v14->Data2) = 1;
  HIBYTE(v14->Data2) = v6;
  *(_DWORD *)v14->Data4 = 0;
  *(_QWORD *)&v14[1].Data1 = v11;
  *(_QWORD *)v14[1].Data4 = v8;
  v14[4].Data1 = v2;
  LOBYTE(v14->Data1) = (v5 >> 3) & 8 ^ (v16 ^ (v5 ^ v16) & 2 ^ (v16 ^ (v5 ^ v16) & 2 ^ (v5 >> 3)) & 4) & 0xE7;
  BYTE1(v14->Data1) = *Latency;
  *(_DWORD *)&v14[4].Data2 = v18;
  result = v14;
  v14[2] = v7;
  v14[3] = GUID_NULL;
  return result;
}
