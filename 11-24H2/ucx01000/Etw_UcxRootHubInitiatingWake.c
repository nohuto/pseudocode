/*
 * XREFs of Etw_UcxRootHubInitiatingWake @ 0x14000AE9C
 * Callers:
 *     RootHub_PortChanged @ 0x14000AAEC (RootHub_PortChanged.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x140013380 (RootHub_Pdo_EvtD0Exit.c)
 * Callees:
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x14000AEE0 (McTemplateK0ppz_EtwWriteTransfer.c)
 */

__int64 __fastcall Etw_UcxRootHubInitiatingWake(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    return McTemplateK0ppz_EtwWriteTransfer(
             a1,
             (unsigned int)&UCX_ETW_EVENT_UCX_ROOTHUB_INITIATING_WAKE,
             0,
             *(_QWORD *)(*(_QWORD *)(a2 + 176) + 40LL),
             *(_QWORD *)(a2 + 8),
             0LL);
  return result;
}
