/*
 * XREFs of ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 *     ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ
 */

void __fastcall WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
        WindowManagementEventsTelemetryAggregator *this,
        unsigned int a2,
        int a3)
{
  _DWORD *v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    *((_BYTE *)this + 56) = 1;
    v5 = *(_DWORD **)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::_Try_emplace<unsigned int const &,>(
                       (__int64 *)this,
                       (__int64)&v6,
                       &v7);
    if ( (a3 & 0x10) != 0 )
    {
      ++v5[13];
    }
    else if ( (a3 & 8) != 0 )
    {
      ++v5[12];
    }
    else if ( (a3 & 4) != 0 )
    {
      ++v5[11];
    }
    else if ( (a3 & 2) != 0 )
    {
      ++v5[10];
    }
    else if ( (a3 & 1) != 0 )
    {
      ++v5[9];
    }
    else if ( !a3 )
    {
      ++v5[8];
    }
  }
  if ( WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(this) )
  {
    WindowManagementEventsTelemetryAggregator::SendPendingEvents((LARGE_INTEGER *)this);
  }
}
