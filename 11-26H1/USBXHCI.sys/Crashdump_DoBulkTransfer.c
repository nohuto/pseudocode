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
  int v8; // r9d
  char v9; // r10
  __int64 v10; // rbx
  __int64 v11; // rcx

  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_DoBulkTransfer: Begin\n");
  v8 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 24) + 2LL);
  v9 = *(_BYTE *)(*(_QWORD *)(a2 + 24) + 2LL) >> 7;
  v10 = (unsigned __int8)(v9 + 2 * v8);
  DbgPrintEx(
    0x93u,
    3u,
    "XHCIDUMP: Endpoint: 0x%X,%u, BufferLength %u\n",
    v8,
    (unsigned __int8)(v9 + 2 * v8),
    *(_DWORD *)(a2 + 36));
  v11 = *(_QWORD *)(a1 + 576);
  *(_BYTE *)(a1 + 626) = 0;
  LODWORD(v10) = Crashdump_Endpoint_SendBulkTransfer(*(_QWORD *)(v11 + 8 * v10 + 112), a2, a3, a4);
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_DoBulkTransfer: end 0x%X\n", v10);
  return (unsigned int)v10;
}
