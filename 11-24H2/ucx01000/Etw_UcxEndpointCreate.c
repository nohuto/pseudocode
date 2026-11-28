/*
 * XREFs of Etw_UcxEndpointCreate @ 0x14000D5A0
 * Callers:
 *     DefaultEndpoint_Create @ 0x14000D140 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x14000D320 (Endpoint_Create.c)
 *     Endpoint_Create_V2 @ 0x14001AE30 (Endpoint_Create_V2.c)
 * Callees:
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x140004C08 (McTemplateK0pppn_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxEndpointCreate(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0pppn_EtwWriteTransfer(
             a2 + 16,
             (__int64)&UCX_ETW_EVENT_UCX_ENDPOINT_CREATE,
             0LL,
             *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL),
             *(_QWORD *)(a2 + 8),
             a2 + 16);
  return result;
}
