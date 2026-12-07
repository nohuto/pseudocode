/*
 * XREFs of Crashdump_Endpoint_SendBulkTransfer
 * Callers:
 *     Crashdump_DoBulkTransfer
 * Callees:
 *     Crashdump_Endpoint_SendTransferAndPollForCompletion
 */

__int64 __fastcall Crashdump_Endpoint_SendBulkTransfer(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  _QWORD *v4; // r14
  unsigned int v7; // ebp
  unsigned __int64 v8; // r12
  unsigned int v9; // r15d
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned int v12; // r13d
  unsigned int v13; // r12d
  int v14; // edi
  __int64 v15; // r9
  unsigned int v16; // ecx
  int v17; // r8d
  unsigned int v18; // ecx
  __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // ecx
  __int64 v24; // rdx
  int v25; // r10d
  __int64 v26; // r9
  int *v27; // rcx
  unsigned int v28; // ebx
  unsigned int v29; // eax
  signed __int32 v31[8]; // [rsp+0h] [rbp-68h] BYREF
  int v32; // [rsp+28h] [rbp-40h]
  unsigned __int64 v33; // [rsp+78h] [rbp+10h]

  v4 = a3;
  DbgPrintEx(
    0x93u,
    3u,
    "XHCIDUMP: Crashdump_Endpoint_SendBulkTransfer: begin: length: 0x%X TransferPA: 0x%I64X\n",
    *(_DWORD *)(a2 + 36),
    *a3);
  v7 = *(_DWORD *)(a2 + 36);
  v8 = (-(__int64)(*(_DWORD *)(a1 + 160) != 0) & 0xFFFFFFFFFFFFFFE8uLL) + 104;
  v33 = v8;
  v9 = 0;
  v10 = *(_QWORD *)(a1 + (*(_DWORD *)(a1 + 160) != 0 ? 0x18 : 0) + 88);
  v11 = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 176) = a2;
  if ( *(_BYTE *)(v11 + 627) )
  {
    v12 = ((unsigned int)*(unsigned __int16 *)(a1 + 54) + *(_DWORD *)(a2 + 36) - 1) / *(unsigned __int16 *)(a1 + 54);
  }
  else
  {
    v12 = 0;
  }
  if ( v7 )
  {
    v13 = 0;
    do
    {
      if ( (*(_DWORD *)v4 & 0xFFFLL) != 0 )
      {
        v14 = v7;
        if ( v7 >= 4096 - (*(_DWORD *)v4 & 0xFFFu) )
        {
          v14 = 4096 - (*(_DWORD *)v4 & 0xFFF);
        }
      }
      else
      {
        v14 = 4096;
        if ( v7 < 0x1000 )
        {
          v14 = v7;
        }
      }
      v13 += v14;
      v15 = 2LL * v9;
      *(_OWORD *)(v10 + 8 * v15) = 0LL;
      v16 = *(_DWORD *)(v10 + 16LL * v9 + 12) & 0xFFFF03EF | 0x410;
      *(_DWORD *)(v10 + 8 * v15 + 12) = v16;
      *(_QWORD *)(v10 + 8 * v15) = *v4;
      v17 = *(_DWORD *)(v10 + 16LL * v9 + 8) ^ (v14 ^ *(_DWORD *)(v10 + 16LL * v9 + 8)) & 0x1FFFF;
      *(_DWORD *)(v10 + 8 * v15 + 8) = v17;
      *(_DWORD *)(v10 + 8 * v15 + 12) = (v9 != 0) | v16 & 0xFFFFFFFE;
      if ( !*(_BYTE *)(*(_QWORD *)a1 + 627LL) || v7 == v14 )
      {
        v18 = 0;
      }
      else
      {
        v18 = v12 - v13 / *(unsigned __int16 *)(a1 + 54);
        if ( v18 > 0x1F )
        {
          v18 = 31;
        }
      }
      v32 = v14;
      *(_DWORD *)(v10 + 16LL * v9 + 8) = v17 ^ (v17 ^ (v18 << 17)) & 0x3E0000;
      DbgPrintEx(0x93u, 3u, "XHCIDUMP: Normal TRB %u: PA: 0x%I64X, length: 0x%X\n", v9++, *v4++, v32);
      v7 -= v14;
    }
    while ( v7 );
    v8 = v33;
  }
  v19 = 16LL * v9;
  *(_DWORD *)(16LL * (v9 - 1) + v10 + 12) |= 2u;
  *(_OWORD *)(v19 + v10) = 0LL;
  v20 = *(_DWORD *)(v19 + v10 + 12) & 0xFFFF03DE | 0x1C21;
  *(_DWORD *)(v19 + v10 + 12) = *(_DWORD *)(v19 + v10 + 12) & 0xFFFF03FF | 0x1C00;
  v21 = *(_QWORD *)(a1 + 168);
  *(_DWORD *)(v19 + v10 + 8) &= 0x3FFFFFu;
  *(_DWORD *)(v19 + v10 + 12) = v20;
  *(_QWORD *)(v19 + v10) = v21;
  v22 = 2LL * (v9 + 1);
  *(_OWORD *)(v10 + 8 * v22) = 0LL;
  v23 = *(_DWORD *)(v10 + 16LL * (v9 + 1) + 12) & 0xFFFF03FF | 0x1800;
  *(_DWORD *)(v10 + 8 * v22 + 12) = v23;
  *(_QWORD *)(v10 + 8 * v22) = *(_QWORD *)(a1 + v8);
  *(_DWORD *)(v10 + 8 * v22 + 12) = v23 & 0xFFFFFFFC | 1;
  *(_DWORD *)(a1 + 160) = *(_DWORD *)(a1 + 160) == 0;
  *(_BYTE *)(v10 + 12) ^= 1u;
  _InterlockedOr(v31, 0);
  if ( a4 )
  {
    v24 = *(_QWORD *)(a1 + 24);
    v25 = *(_DWORD *)(a1 + 32);
    v26 = *(_QWORD *)(**(_QWORD **)(v24 + 8) + 48LL);
    if ( v26 )
    {
      v27 = (int *)(v26 + 4LL * *(unsigned __int8 *)(v24 + 56));
    }
    else
    {
      v27 = 0LL;
    }
    *v27 = (*(_BYTE *)(a1 + 128) != 0 ? 0x10000 : 0) | (unsigned __int8)v25;
    _InterlockedOr(v31, 0);
    DbgPrintEx(
      0x93u,
      3u,
      "XHCIDUMP: Ringing doorbell: SlotId: %u, EndpointDCI: %u\n",
      *(unsigned __int8 *)(v24 + 56),
      v25);
    v28 = 259;
  }
  else
  {
    v29 = Crashdump_Endpoint_SendTransferAndPollForCompletion(a1);
    *(_DWORD *)(v10 + 12) &= ~1u;
    v28 = v29;
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_Endpoint_SendBulkTransfer: end 0x%X\n", v28);
  return v28;
}
