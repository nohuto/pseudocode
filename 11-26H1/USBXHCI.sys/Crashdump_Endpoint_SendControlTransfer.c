/*
 * XREFs of Crashdump_Endpoint_SendControlTransfer
 * Callers:
 *     Crashdump_SendUrb
 *     Crashdump_SendUrbAsync
 *     Crashdump_UsbDevice_ChangePortFeature
 *     Crashdump_UsbDevice_Configure
 *     Crashdump_UsbDevice_GetDeviceDescriptor
 *     Crashdump_UsbDevice_GetPortStatus
 *     Crashdump_UsbDevice_SuspendPort
 * Callees:
 *     Crashdump_Endpoint_SendTransferAndPollForCompletion
 */

__int64 __fastcall Crashdump_Endpoint_SendControlTransfer(__int64 a1, _BYTE *a2, int a3, _QWORD *a4)
{
  unsigned __int64 v8; // r11
  unsigned __int8 v9; // dl
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // r10
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rsi
  unsigned int v19; // ecx
  __int64 v20; // rax
  unsigned int v21; // ecx
  int v22; // eax
  unsigned int v23; // ebx
  signed __int32 v25[22]; // [rsp+0h] [rbp-58h] BYREF

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Endpoint_SendControlTransfer: begin\n");
  v8 = -(__int64)(*(_DWORD *)(a1 + 160) != 0) & 0xFFFFFFFFFFFFFFE8uLL;
  v9 = *a2 >> 7;
  v10 = *(_QWORD *)(a1 + (*(_DWORD *)(a1 + 160) != 0 ? 0x18 : 0) + 88);
  *(_OWORD *)v10 = 0LL;
  v11 = *(_QWORD *)a2;
  v12 = 64LL;
  *(_QWORD *)v10 = v11;
  *(_DWORD *)(v10 + 8) = *(_DWORD *)(v10 + 8) & 0xFFFE0000 | 8;
  *(_DWORD *)(v10 + 12) = *(_DWORD *)(v10 + 12) & 0xFFFF03BF | 0x840;
  if ( a3 )
  {
    *(_OWORD *)(v10 + 16) = 0LL;
    v13 = 56LL;
    v14 = 48LL;
    v15 = 60LL;
    v16 = 76LL;
    *(_DWORD *)(v10 + 28) = (v9 << 16) | 0xC00;
    *(_QWORD *)(v10 + 16) = *a4;
    v17 = 32LL;
    *(_DWORD *)(v10 + 24) = a3 & 0x1FFFF;
    v18 = 44LL;
    *(_DWORD *)(v10 + 28) = (v9 << 16) | 0xC01;
  }
  else
  {
    v17 = 16LL;
    v18 = 28LL;
    v13 = 40LL;
    v12 = 48LL;
    v14 = 32LL;
    v15 = 44LL;
    v16 = 60LL;
  }
  *(_OWORD *)(v17 + v10) = 0LL;
  *(_DWORD *)(v18 + v10) = ((v9 ^ 1) << 16) | *(_DWORD *)(v18 + v10) & 0xFFFE03EE | 0x1011;
  *(_OWORD *)(v14 + v10) = 0LL;
  v19 = *(_DWORD *)(v15 + v10) & 0xFFFF03DE | 0x1C21;
  *(_DWORD *)(v15 + v10) = *(_DWORD *)(v15 + v10) & 0xFFFF03FF | 0x1C00;
  v20 = *(_QWORD *)(a1 + 168);
  *(_DWORD *)(v10 + v13) &= 0x3FFFFFu;
  *(_DWORD *)(v15 + v10) = v19;
  *(_QWORD *)(v14 + v10) = v20;
  *(_OWORD *)(v12 + v10) = 0LL;
  v21 = *(_DWORD *)(v16 + v10) & 0xFFFF03FF | 0x1800;
  *(_DWORD *)(v16 + v10) = v21;
  *(_QWORD *)(v12 + v10) = *(_QWORD *)(v8 + a1 + 104);
  *(_DWORD *)(v16 + v10) = v21 & 0xFFFFFFFC | 1;
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(a1 + 160) == 0;
  *(_BYTE *)(v10 + 12) ^= 1u;
  _InterlockedOr(v25, 0);
  v22 = Crashdump_Endpoint_SendTransferAndPollForCompletion(a1);
  *(_DWORD *)(v10 + 12) &= ~1u;
  v23 = v22;
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Endpoint_SendControlTransfer: end 0x%X\n", v22);
  return v23;
}
