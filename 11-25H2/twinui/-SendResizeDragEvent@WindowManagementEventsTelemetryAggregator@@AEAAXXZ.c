/*
 * XREFs of ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1800A6530
 * Callers:
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1800A64C8 (-SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 * Callees:
 *     ?WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z @ 0x1800A65FC (-WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z.c)
 *     ??$_Try_emplace@I$$V@?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@_N@1@$$QEAI@Z @ 0x1800DA2D8 (--$_Try_emplace@I$$V@-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$alloc.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::SendResizeDragEvent(
        WindowManagementEventsTelemetryAggregator *this)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v6[16]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-20h]
  _BYTE v8[24]; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+10h] BYREF
  int v10; // [rsp+68h] [rbp+18h] BYREF

  v9 = 2;
  v2 = *(_QWORD *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::_Try_emplace<unsigned int,>(
                    this,
                    v6,
                    &v9);
  v10 = 0;
  v3 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::_Try_emplace<unsigned int,>(this, v8, &v10);
  WindowManagementEventsTelemetry::WindowResizeDragManipulationSummary(
    (const struct WindowManagementEventsTelemetry::InputCount *)(*(_QWORD *)v3 + 32LL),
    (const struct WindowManagementEventsTelemetry::InputCount *)(v2 + 32));
  v9 = 0;
  v7 = 0LL;
  v4 = *(_QWORD *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::_Try_emplace<unsigned int,>(
                    this,
                    v8,
                    &v9);
  *(_OWORD *)(v4 + 32) = 0LL;
  *(_QWORD *)(v4 + 48) = v7;
  v7 = 0LL;
  v9 = 2;
  v5 = *(_QWORD *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::_Try_emplace<unsigned int,>(
                    this,
                    v8,
                    &v9);
  *(_OWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 48) = v7;
  *((_BYTE *)this + 56) = 0;
}
