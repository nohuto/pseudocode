/*
 * XREFs of Crashdump_DoBulkTransfer
 * Callers:
 *     Crashdump_SendUrb
 *     Crashdump_SendUrbAsync
 * Callees:
 *     Crashdump_Endpoint_SendBulkTransfer
 */

__int64 __fastcall Crashdump_DoBulkTransfer(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  unsigned __int8 v8; // bl
  __int64 v9; // rax
  unsigned int v10; // ebx

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_DoBulkTransfer: Begin\n");
  v8 = 2 * *(_BYTE *)(*(_QWORD *)(a2 + 24) + 2LL) + (*(_BYTE *)(*(_QWORD *)(a2 + 24) + 2LL) >> 7);
  DbgPrintEx(
    0x93u,
    3u,
    "XHCIDUMP: Endpoint: 0x%X,%u, BufferLength %u\n",
    *(unsigned __int8 *)(*(_QWORD *)(a2 + 24) + 2LL),
    v8,
    *(_DWORD *)(a2 + 36));
  v9 = *(_QWORD *)(a1 + 576);
  *(_BYTE *)(a1 + 626) = 0;
  v10 = Crashdump_Endpoint_SendBulkTransfer(*(_QWORD *)(v9 + 8LL * v8 + 112), a2, a3, a4);
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_DoBulkTransfer: end 0x%X\n", v10);
  return v10;
}
